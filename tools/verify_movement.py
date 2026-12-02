"""Exercise the target's movement settings, input clocks and route planner."""
import struct


def verify_movement(invoke, read, write, syms, gui, filesystem, slots, heap_live, geometry):
    def word(address):return struct.unpack('<I',read(address,4))[0]
    file_open,file_read,file_write,file_close=0x026e1600,0x026e1640,0x026e1680,0x026e16c0
    config=[None];file_calls=[]
    expected_path='a:\\系统\\数据\\伏魔记.cfg\0'.encode('gbk')
    def opened(regs):
        assert read(regs[6],len(expected_path))==expected_path
        mode=read(regs[7],3);file_calls.append(mode)
        if mode==b'wb\0':config[0]=b'';return 0x026c4000
        assert mode==b'rb\0'
        return 0 if config[0] is None else 0x026c4000
    def read_file(regs):
        assert regs[7:10]==[1,6,0x026c4000]
        data=config[0][:6];write(regs[6],data);return len(data)
    def written(regs):
        assert regs[7:10]==[1,6,0x026c4000]
        config[0]=read(regs[6],6);return 6
    def closed(regs):assert regs[6]==0x026c4000;return 0
    files={file_open:opened,file_read:read_file,file_write:written,file_close:closed}
    write(filesystem,struct.pack('<4I',file_open,file_close,file_read,file_write))
    invoke('load_movement_settings',handlers=files)
    assert invoke('walking_speed_setting',2)[4]==0
    invoke('walking_speed_setting',1,handlers=files)
    assert config[0]==b'FMJ\x01\x01\xa4'
    invoke('load_movement_settings',handlers=files)
    assert invoke('walking_speed_setting',2)[4]==1
    for data in (b'FMJ\x01\x01\0',b'FMJ',b'FMJ\x02\x01\xa4',None):
        config[0]=data;invoke('load_movement_settings',handlers=files)
        assert invoke('walking_speed_setting',2)[4]==0
    write(filesystem,bytes(16))

    timer_set,timer_kill=0x026e1700,0x026e1740
    write(gui+slots['SetTimer'],struct.pack('<I',timer_set))
    write(gui+slots['KillTimer'],struct.pack('<I',timer_kill))
    timers=[]
    def timer_started(regs):
        assert regs[6:8]==[0x1234,3];timers.append(('start',regs[8]));return 1
    def timer_stopped(regs):
        assert regs[6:8]==[0x1234,3];timers.append(('stop',));return 1
    handlers={timer_set:timer_started,timer_kill:timer_stopped}
    def call(name,*args):return invoke(name,*args,handlers=handlers)
    def clear():write(0x02716d6c,bytes(6))
    write(syms['page_input'],struct.pack('<I',3))
    profiles=[]
    for speed,delay,interval in ((0,40,20),(1,6,4)):
        call('cancel_map_movement');call('set_map_walk_speed',speed);timers.clear()
        call('window_proc',0x1234,0x10,80,0)  # rotated down -> logical left
        assert read(0x02716d6c,6)==struct.pack('<IH',0x10,105)
        assert timers==[('start',delay)]
        clear();call('window_proc',0x1234,0x10,80,0)
        assert read(0x02716d6c,4)==bytes(4) and timers==[('start',delay)]
        call('window_proc',0x1234,0x144,3,0)
        assert read(0x02716d6c,6)==struct.pack('<IH',0x148,105|(0x100 if speed else 0))
        assert timers[-2:]==[('stop',),('start',interval)]
        call('window_proc',0x1234,0x12,80,0)
        clear();count=len(timers);call('window_proc',0x1234,0x144,3,0)
        assert read(0x02716d6c,4)==bytes(4) and len(timers)==count
        profiles.append(dict(speed=speed,first_repeat_ticks=delay,step_ticks=interval))
    # Turning immediately replaces the held key; releasing the old key cannot
    # cancel the new direction. Focus loss and a menu cancel pending repeats.
    call('window_proc',0x1234,0x10,80,0);call('window_proc',0x1234,0x10,72,0)
    call('window_proc',0x1234,0x12,80,0);clear();call('window_proc',0x1234,0x144,3,0)
    assert read(0x02716d6c,6)==struct.pack('<IH',0x148,106|0x100)
    call('window_proc',0x1234,0x31,0,0);clear();call('window_proc',0x1234,0x144,3,0)
    assert read(0x02716d6c,4)==bytes(4)
    call('window_proc',0x1234,0x10,80,0)
    write(syms['page_input'],bytes(4));clear();call('window_proc',0x1234,0x144,3,0)
    assert read(0x02716d6c,4)==bytes(4)

    width,height,left,top=geometry
    def point(x,y):return (((top+239-x)&65535)<<16)|((left+y)&65535)
    map_data=0x026b0000
    route_checks=[]
    cases=[('left outside',(-30,56),(0,0),(),(4,3)),
           ('right letterbox',(280,56),(0,0),(),(14,3)),
           ('top outside',(104,-30),(0,0),(),(6,2)),
           ('bottom letterbox',(104,210),(0,0),(),(6,9)),
           ('negative camera and map border',(104,0),(12,-2),(),(18,2)),
           ('right map border',(239,40),(12,-2),(),(19,2)),
           ('disconnected goal',(200,120),(0,0),tuple((9,y) for y in range(2,13)),(8,7)),
           ('blocked target',(168,104),(0,0),((10,6),),None)]
    for name,click,camera,walls,expected in cases:
        call('close_map_input')
        tiles=bytearray(b'\x81\0'*(24*15))
        for x,y in walls:tiles[2*(y*24+x)]=0
        write(map_data,bytes(0x12)+tiles)
        write(0x027167c0,struct.pack('<I',map_data));write(0x027168e0,bytes(4))
        write(0x027168d8,bytes((camera[0]&255,camera[1]&255,24,15)))
        write(0x02716964,bytes(40*4));clear()
        before=set(heap_live)
        timer_count=len(timers)
        call('map_touch',0x1234,1,0,point(*click))
        assert read(0x02716d6c,4)==bytes(4) and len(timers)==timer_count,name
        call('map_touch',0x1234,2,0,point(*click))
        assert read(0x02716d6c,6)==struct.pack('<IH',0x148,0),name
        buffers=set(heap_live)-before;assert len(buffers)==1
        address=buffers.pop();assert heap_live[address]==49152
        directions=read(address,16384)
        cell=(camera[1]+5)*128+camera[0]+7;path=[cell]
        while directions[cell]:
            direction=directions[cell]-1;assert direction in range(4),(name,direction)
            cell+=(-1,1,-128,128)[direction];path.append(cell)
            assert len(path)<=16384,name
        goal=(cell%128,cell//128)
        assert all(4<=c%128<=19 and 2<=c//128<=12 and (c%128,c//128) not in walls for c in path), (name,[(c%128,c//128) for c in path])
        if expected is not None:assert goal==expected,(name,goal,expected)
        else:assert goal in ((9,6),(11,6),(10,5),(10,7)),(name,goal)
        route_checks.append(dict(case=name,goal=list(goal),steps=len(path)-1))
    call('close_map_input')
    clear();call('map_touch',0x1234,1,0,point(104,88))
    call('map_walk_timer',0x1234,1)
    assert read(0x02716d6c,4)==bytes(4),'press must not move before release'
    call('map_touch',0x1234,4,0,point(120,88))
    call('map_touch',0x1234,2,0,point(104,88))
    assert read(0x02716d6c,4)==bytes(4),'dragged press must discard prepared route'
    call('close_map_input')
    write(gui+slots['SetTimer'],struct.pack('<I',0x026e0000))
    write(gui+slots['KillTimer'],struct.pack('<I',0x026e0000))
    return dict(profiles=profiles,settings_roundtrip=True,invalid_settings_fall_back=True,
                duplicate_keydown_ignored=True,release_turn_focus_menu_cancel=True,
                nearest_reachable_routes=route_checks,press_prepares_without_moving=True,
                drag_discards_prepared_route=True,rapid_steps_per_tick=2)
