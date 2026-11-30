"""Deterministically lower the verified S1C33 listing to ahead-of-time C.

This is a register-level recovery, not a claim to recover original identifiers.
No instruction decoder, executable byte array, or guest-PC execution loop is
present in the resulting program. Branches become C branches and direct calls
become C calls. The only address dispatch is for original indirect transfers.
"""
import argparse
from bisect import bisect_right
import csv
from hashlib import sha256
import json
from pathlib import Path
import re
import struct

ROOT = Path(__file__).resolve().parents[1]
BASE, END = 0x02700000, 0x02716350
SEMANTIC = {0x027066e8: 'read_le16', 0x027066f4: 'read_le32',
            0x02706716: 'write_le16', 0x02706722: 'write_le32',
            0x0270d7ee: 'actor_unpack', 0x0270da1a: 'actor_pack',
            0x0270dc3a:'saved_actor_size',
            0x02700014:'initialize_service_tables',0x0270005e:'initialize_crt_state',
            0x0270349a:'backup_surface',0x02706340:'restore_surface',
            0x0270dd02: 'save_section_unpack', 0x0270e078: 'save_section_pack',
            0x0270eaec: 'front_interaction',
            0x0270eba0: 'npc_at', 0x0270ebe6: 'map_event',
            0x027140e4: 'read_game_event', 0x02714172: 'initialize_window',
            0x027155bc: 'random', 0x027155e6: 'random_seed',
            0x027155ee: 'strcat', 0x02715602: 'strlen', 0x0271560e: 'strncmp',
            0x02715628: 'strcpy', 0x02715634: 'memcpy', 0x02715644: 'memset',
            0x02715652: 'digit_or_zero',
            0x027162c8: 'signed_quotient', 0x027162ee: 'unsigned_quotient',
            0x0271630c: 'signed_remainder', 0x02716332: 'unsigned_remainder'}

SEMANTIC_SWITCH_TABLES={0x0270dd02:(0x02717b58,13),0x0270e078:(0x02717b8c,13)}
SCRIPT_SEMANTICS={
    0x027115e0:'script_set_encounter_text',0x02711df2:'script_consume_item_or_branch',
    0x0271206a:'script_branch_inventory_quantity',0x0271339c:'script_remove_up_to_99_or_branch',
    0x0271345e:'script_remove_one_or_branch',
    0x02711a44:'script_set_npc_motion_mode',0x02711ad4:'script_restore_hp_percent',
    0x02711bc8:'script_branch_actor_attribute',0x02711eb0:'script_random_branch',
    0x02711f26:'script_branch_variable_order',0x02712b0a:'script_set_save_prefix',
    0x02712bb2:'script_assign_actor_attribute',0x02712cda:'script_add_actor_attribute',
    0x02711444:'script_select_party_identity',0x0271146e:'script_save_and_remove_party_identity',
    0x02711912:'script_subtract_counter_floor_zero',0x02711956:'script_assign_counter_clamp_99999',
    0x02711bb0:'script_clear_npcs',
    0x02709edc:'clear_event_bit',
    0x02711668:'script_flag_6b37_on',0x02711680:'script_flag_6b37_off',
    0x02711fc8:'script_set_mode_2',
    0x02712024:'script_flag_6b3c_off',0x0271203c:'script_flag_6b3c_on',
    0x027122a6:'script_end_and_remember_location',
    0x027122d6:'script_jump',0x0271263a:'script_branch_variable_equal',
    0x027125ea:'script_skip_3',0x027125fa:'script_assign_variable',
    0x027126a6:'script_add_variable',0x027126ea:'script_subtract_variable',
    0x027127ae:'script_skip_13',0x02713210:'script_copy_variable',
    0x0271272e:'script_branch_event_set',0x02712806:'script_set_event',
    0x0271285c:'script_clear_event',0x027132fc:'script_branch_counter_below',
    0x027134d6:'script_set_mode_and_parameter',
    0x02713522:'script_flag_67b9_on',0x0271353a:'script_flag_67b9_off',
    0x02713602:'script_set_option_64f7',0x0271362c:'script_set_option_64f6',
}
SEMANTIC.update(SCRIPT_SEMANTICS)
SEMANTIC_SWITCH_TABLES.update({0x02711bc8:(0x02717eec,25),0x02712bb2:(0x02717f50,17),
    0x02712cda:(0x02717f94,12),0x0270b6ac:(0x02717a3c,7),0x02714c1a:(0x027180d4,84)})
NUMERIC_SEMANTICS={0x02715d70:'binary64_not_equal',0x02715d7c:'binary64_greater',
    0x02715d64:'binary64_not_equal_alias',
    0x0270bbba:'apply_prefix_sign16',0x027162a4:'leading_zero_count64',
    0x02715d88:'binary64_less_a',0x02715d94:'binary64_less_b',
    0x02715da0:'binary64_greater_b',
    0x02715dac:'binary64_bit_order',0x02715df2:'binary64_integer_bits',
    0x02715e6e:'int32_to_binary64',0x02715eea:'int32_to_binary32_truncate'}
SEMANTIC.update(NUMERIC_SEMANTICS)
SOFTFLOAT_SEMANTICS={0x02715660:'binary64_subtract',0x02715666:'binary64_add',
    0x0271586e:'binary32_subtract',0x02715874:'binary32_add',
    0x027159d8:'binary64_divide',0x02715bf6:'binary32_divide',
    0x02715f5c:'binary64_multiply',0x0271615c:'binary32_multiply'}
SEMANTIC.update(SOFTFLOAT_SEMANTICS)
SEMANTIC_SHARED_ENTRIES={0x02715da0:(0x02715daa,)}
FILESYSTEM_SEMANTICS={0x02713dbc:'file_seek_error',0x02713dd6:'file_read_error',
    0x02713df8:'file_write_error',0x02713e1a:'file_close_error',
    0x02713e34:'file_close_and_remove',0x0270dc40:'find_save_path',
    0x0270ceae:'remove_temporary_saves',0x0270d064:'read_save_summary',
    0x027065a0:'save_actor_file',0x0270667c:'save_actor_identity_retry',0x0270d730:'load_party_snapshot',
    0x0270cf4a:'load_actor_identity',0x0270d0d8:'load_game_snapshot'}
SAVE_GAME_SEMANTICS={0x0270d192:'save_game_snapshot'}
RESOURCE_INIT_SEMANTICS={0x0270bd22:'initialize_resources_and_game_state'}
FILESYSTEM_SEMANTICS.update(RESOURCE_INIT_SEMANTICS)
FILESYSTEM_SEMANTICS.update(SAVE_GAME_SEMANTICS)
SEMANTIC.update(FILESYSTEM_SEMANTICS)
PLATFORM_STUB_SEMANTICS={0x02713bfe:'optional_request_noop',0x02713c00:'optional_stop_noop',
    0x02713c02:'optional_probe_returns_zero',0x02713c06:'optional_byte_option_noop',0x02713c08:'optional_word_option_noop'}
OPTIONAL_REQUEST_SEMANTICS={0x02706358:'resume_optional_request',0x0270acfc:'script_optional_request'}
PLATFORM_SEMANTICS={**PLATFORM_STUB_SEMANTICS,**OPTIONAL_REQUEST_SEMANTICS}
SEMANTIC.update(PLATFORM_SEMANTICS)
ACTOR_SEMANTICS={0x027063ba:'allocate_first_empty_party_actor',0x02706416:'allocate_npc_slot',
    0x027100fc:'load_entity_definition',0x02707840:'decode_item_record',0x02709e64:'update_item_resource_event',
    0x0271014a:'load_actor_definition',
    0x0270aa3a:'add_inventory_item',0x0270ab0a:'remove_inventory_item',
    0x0270abac:'find_active_inventory_item',
    0x02706462:'select_party_actor_identity',0x027064ac:'allocate_actor_blocks',
    0x0270e400:'pack_actor_byte_result',0x0270e40c:'saved_actor_byte_size',
    0x027059da:'remove_party_actor_identity',0x02705acc:'remove_npc_slot',0x02713656:'release_heap_pointer'}
SEMANTIC.update(ACTOR_SEMANTICS)
LIFECYCLE_SEMANTICS={0x0270c1ca:'cleanup_game_resources',0x0270ac78:'end_game_to_title'}
SEMANTIC.update(LIFECYCLE_SEMANTICS)
ARCHIVE_SEMANTICS={0x0270d2b2:'merge_actor_archive'}
SEMANTIC.update(ARCHIVE_SEMANTICS)
BATTLE_SEMANTICS={0x02700602:'initialize_battle_state',0x027023e0:'party_physical_hit',
    0x02702688:'battle_turn_order',0x02702bce:'tick_battle_effects',
    0x027031c6:'party_effect_amounts',0x02703ea2:'enemy_effect_amounts',
    0x02704b32:'choose_living_party_member',0x0270b7a6:'clamp_combat_stats'}
BATTLE_SEMANTICS.update({
    0x0270b4d6:'apply_equipment_and_consumable_effects',
    0x027104b2:'load_enemy_definition',0x027017ec:'choose_enemy_action',0x0270282c:'validate_party_action',
    0x0270f99c:'apply_level_progress',
    0x0270b640:'replace_equipment_attribute_effects',0x0270fbd0:'count_level_advances',
    0x0270ff38:'release_present_encounter_enemies',
    0x027010dc:'select_random_enemy_identities',0x0270251a:'update_defense_targets',
    0x02702fc2:'update_poses_with_neutral_actions',0x02704ff6:'apply_battle_text_request',
    0x0270b6ac:'adjust_combat_attribute',0x0270b76c:'adjust_wrapping_byte',
    0x0270b91c:'combine_stat_changes',
    0x02701400:'previous_party_command_slot',0x0270143e:'recognize_three_digit_group',
    0x0270148e:'clear_defense_poses',0x0270217e:'battle_outcome',
    0x02702572:'roll_automatic_defense',0x02702652:'restore_zero_hp_to_one',
    0x027029f2:'accumulate_battle_loot',0x02702a84:'roll_party_escape',
    0x027030f4:'clear_selected_statuses',0x02703184:'action_special_targeting',
    0x027039c2:'reduce_enemy_resource',0x027041be:'roll_attribute_check',
    0x02704226:'update_all_party_poses',0x0270425c:'update_party_pose',
    0x02704312:'settle_selected_enemies',0x02704346:'settle_defeated_enemy',
    0x0270441c:'release_and_clear_enemy',0x02704a72:'choose_present_party_member',
    0x02704c48:'choose_present_enemy',0x0270503c:'set_battle_text',
    0x02705080:'battle_text_length',0x02705564:'battle_effect_position'})
SEMANTIC.update(BATTLE_SEMANTICS)
SEMANTIC[0x0270f244]='refresh_map_tile_cache'
SEMANTIC[0x0270f74a]='append_spaces_using_byte_length'
RESOURCE_SEMANTICS={0x02710a42:'find_resource_directory_entry',0x027109ea:'resource_pointer',
    0x027103d2:'load_npc_definition',0x027106f4:'load_map_resources',
    0x0270cace:'rebind_npc_sprite_resources',0x0270cb4c:'rebind_party_sprite_resources',
    0x02710bd8:'resolve_resource_query',0x02710e18:'npc_sprite_frame_pointer'}
FORMAT_SEMANTICS={0x02714e98:'format_unsigned_digits',0x027154ae:'generate_decimal_digits',
    0x02700056:'format_stream_return_zero_stub',0x02714734:'format_output',0x02714702:'format_string',
    0x02714f6a:'format_binary64_segments',0x02714c1a:'format_conversion'}
SEMANTIC.update(RESOURCE_SEMANTICS)
SEMANTIC.update(FORMAT_SEMANTICS)
GRAPHICS_SEMANTICS={0x02713666:'draw_byte_character',0x027136d0:'draw_two_byte_character',
    0x02710872:'draw_optional_resource_frame',0x0271092e:'draw_resource_frame_to_backbuffer',
    0x027107c6:'draw_resource_decimal_number',0x0270e934:'draw_active_party_map_sprite',
    0x02713742:'draw_text_twice',0x027137a4:'save_rectangle_pixels',0x027137ca:'restore_rectangle_pixels',
    0x02713a2a:'fill_screen_twice',0x02713ac4:'fill_inclusive_rectangle',0x02713b5a:'draw_image_area_twice',
    0x02713bcc:'draw_virtual_bitmap_rectangle',0x02713c40:'draw_two_plane_bitmap_size',
    0x02713e64:'invert_screen_rectangle',0x027141d6:'draw_line',0x02714246:'draw_rectangle_and_invalidate',
    0x027142b6:'display_or_copy_frame',0x02714318:'draw_two_plane_bitmap_rectangle',
    0x027144b6:'shift_byte_bit',0x027144d0:'exchange_leading_bits',0x02714548:'draw_raw_virtual_bitmap',
    0x0271456a:'image_plane_byte_length',0x0271459c:'draw_wrapped_mixed_width_text'}
SEMANTIC.update(GRAPHICS_SEMANTICS)
NUMBER_DRAW_SEMANTICS={0x027000d2:'draw_integer_characters',0x0270019a:'draw_debug_hex',
    0x027001d4:'draw_debug_hex_and_wait',0x027001e2:'draw_integer_at',0x027001f8:'draw_integer_at_and_wait'}
GRAPHICS_SEMANTICS.update(NUMBER_DRAW_SEMANTICS);SEMANTIC.update(NUMBER_DRAW_SEMANTICS)
SCENE_SCRIPT_CHAIN_SEMANTICS={0x0271135a:'script_change_map_and_redraw',0x0271199e:'script_teach_ability',
    0x02711d8c:'script_scroll_inline_text',0x02712254:'script_move_npc',0x0270fe8a:'teach_ability_range'}
GRAPHICS_SEMANTICS.update(SCENE_SCRIPT_CHAIN_SEMANTICS);SEMANTIC.update(SCENE_SCRIPT_CHAIN_SEMANTICS)
PROGRESSION_CHAIN_SEMANTICS={0x0270fe04:'resolve_level_up_and_learning',0x0270fd5e:'set_actor_level',
    0x0270ac0e:'script_set_actor_level',0x0270f342:'finish_battle_victory'}
GRAPHICS_SEMANTICS.update(PROGRESSION_CHAIN_SEMANTICS);SEMANTIC.update(PROGRESSION_CHAIN_SEMANTICS)
ENTITY_CHAIN_SEMANTICS={0x0270587a:'spawn_entity_and_draw',0x02700774:'load_encounter_enemies',
    0x027114ac:'script_spawn_kind4_npc',0x02712154:'script_spawn_party_actor',0x027121ac:'script_spawn_kind2_npc'}
GRAPHICS_SEMANTICS.update(ENTITY_CHAIN_SEMANTICS);SEMANTIC.update(ENTITY_CHAIN_SEMANTICS)
SCENE_RESTART_SEMANTICS={0x0270cbe0:'reload_current_map',0x027112c4:'restart_script_scene',
    0x027127be:'script_change_scene',0x02711518:'script_remove_map_npc_alias'}
GRAPHICS_SEMANTICS.update(SCENE_RESTART_SEMANTICS);SEMANTIC.update(SCENE_RESTART_SEMANTICS)
SPELL_MENU_SEMANTICS={0x027078d0:'select_ability_menu',0x0270093a:'choose_party_spell_action',0x027008b8:'choose_party_physical_target'}
GRAPHICS_SEMANTICS.update(SPELL_MENU_SEMANTICS);SEMANTIC.update(SPELL_MENU_SEMANTICS)
STATS_MENU_SEMANTICS={0x02708386:'draw_actor_stat_pages'}
GRAPHICS_SEMANTICS.update(STATS_MENU_SEMANTICS);SEMANTIC.update(STATS_MENU_SEMANTICS)
MAP_ABILITY_SEMANTICS={0x02709712:'apply_map_ability_to_selected_party',0x02709624:'run_map_ability_menu'}
GRAPHICS_SEMANTICS.update(MAP_ABILITY_SEMANTICS);SEMANTIC.update(MAP_ABILITY_SEMANTICS)
PARTY_STATUS_SEMANTICS={0x02708872:'browse_party_status_pages'}
GRAPHICS_SEMANTICS.update(PARTY_STATUS_SEMANTICS);SEMANTIC.update(PARTY_STATUS_SEMANTICS)
SAVE_MENU_SEMANTICS={0x0270c8d4:'save_from_menu',0x02712054:'script_save_game'}
GRAPHICS_SEMANTICS.update(SAVE_MENU_SEMANTICS);SEMANTIC.update(SAVE_MENU_SEMANTICS)
ITEM_MENU_SEMANTICS={0x02709f0a:'select_item_menu',0x02708254:'select_filtered_item'}
GRAPHICS_SEMANTICS.update(ITEM_MENU_SEMANTICS);SEMANTIC.update(ITEM_MENU_SEMANTICS)
SHOP_MENU_SEMANTICS={0x0270998c:'select_trade_quantity',0x02709c60:'sell_items',0x0270a6a0:'buy_items'}
GRAPHICS_SEMANTICS.update(SHOP_MENU_SEMANTICS);SEMANTIC.update(SHOP_MENU_SEMANTICS)
SHOP_SCRIPT_SEMANTICS={0x02711a2e:'script_sell_items',0x02713258:'script_buy_items'}
GRAPHICS_SEMANTICS.update(SHOP_SCRIPT_SEMANTICS);SEMANTIC.update(SHOP_SCRIPT_SEMANTICS)
COMMAND_MENU_SEMANTICS={0x02700cb8:'choose_combined_party_action',0x027071bc:'compare_equipment_stats',0x02708d8a:'equip_from_inventory',
    0x027011ea:'choose_battle_item_action',0x02700b48:'choose_battle_other_command',0x027002f2:'choose_party_commands'}
SEMANTIC_SWITCH_TABLES[0x027071bc]=(0x02717734,8)
SEMANTIC_SWITCH_TABLES[0x02708d8a]=(0x027178e0,7)
SEMANTIC_SWITCH_TABLES[0x02700b48]=(0x02716fc8,5)
SEMANTIC_SWITCH_TABLES[0x027002f2]=(0x02716dac,7)
GRAPHICS_SEMANTICS.update(COMMAND_MENU_SEMANTICS);SEMANTIC.update(COMMAND_MENU_SEMANTICS)
MAP_EQUIPMENT_SEMANTICS={0x02706f68:'equip_selected_inventory_slot',0x02706742:'browse_party_equipment'}
GRAPHICS_SEMANTICS.update(MAP_EQUIPMENT_SEMANTICS);SEMANTIC.update(MAP_EQUIPMENT_SEMANTICS)
SEMANTIC_SWITCH_TABLES[0x02706f68]=(0x02717714,8)
SCRIPT_EXECUTION_SEMANTICS={0x02710efc:'execute_script_bytecode',0x0271126c:'dispatch_script_event',
    0x0270ce66:'start_script_resource',0x02713552:'call_script_resource',0x027135e8:'call_optional_script',0x02713360:'script_call_resource'}
GRAPHICS_SEMANTICS.update(SCRIPT_EXECUTION_SEMANTICS);SEMANTIC.update(SCRIPT_EXECUTION_SEMANTICS)
SEMANTIC_SWITCH_TABLES[0x02710efc]=(0x02717d88,80)
SCENE_SEMANTICS={0x02710c10:'draw_large_map_npc',0x02710d10:'draw_grid_map_npc',
    0x02710be0:'draw_map_npc_by_kind',0x0270ea60:'draw_all_map_npcs',
    0x0270f002:'draw_cached_map_tile',0x0270efc6:'restore_npc_background_tiles',
    0x0270ea92:'erase_map_npc_and_present',0x0270f174:'draw_cached_map_and_snapshot',
    0x0270f12e:'draw_map_coordinate_overlay',0x02705764:'draw_battle_resource_to_frame',
    0x02705788:'draw_battle_resource_to_window',0x027014ba:'draw_battle_marker',
    0x027007c8:'draw_enemy_sprite',0x02703baa:'draw_battle_actor_status_panel',
    0x02705462:'draw_battle_scene',0x02705360:'draw_battle_message_border'}
GRAPHICS_SEMANTICS.update(SCENE_SEMANTICS)
SEMANTIC.update(SCENE_SEMANTICS)
INTERACTION_SEMANTICS={0x02700176:'wait_confirm_or_escape',0x027057c2:'wait_timer_ticks_or_key',
    0x02714622:'wait_animation_timer_or_key',0x02703b2e:'view_battle_actor_status',
    0x0270cc0a:'confirm_dialog',0x0270c642:'select_save_slot',0x02713f22:'game_window_callback',
    0x02713c0a:'sum_clock_components',0x0270f09a:'show_encoded_map_error',
    0x02703af2:'draw_battle_layout_number',0x02713018:'show_embedded_picture'}
GRAPHICS_SEMANTICS.update(INTERACTION_SEMANTICS);SEMANTIC.update(INTERACTION_SEMANTICS)
FILESYSTEM_SEMANTICS.update({0x02713d6e:'open_file_and_cache_path',0x02714462:'file_length_preserving_position'})
SEMANTIC.update(FILESYSTEM_SEMANTICS)
SEMANTIC_SWITCH_TABLES.update({0x0270b4d6:(0x027179ec,12),0x02714734:(0x02718090,17)})
PRESENTATION_SEMANTICS={0x02705ce4:'play_resource_timeline',0x02704cf2:'play_battle_effect',
    0x0270a8c0:'draw_description_page',0x0271383c:'show_centered_message',
    0x027122fc:'script_show_dialog',0x0270aed2:'script_choose_two'}
GRAPHICS_SEMANTICS.update(PRESENTATION_SEMANTICS);SEMANTIC.update(PRESENTATION_SEMANTICS)
SEMANTIC_SWITCH_TABLES[0x0271383c]=(0x02717fc4,25)
MENU_MOTION_SEMANTICS={0x02707e04:'select_text_list',0x02712892:'script_face_entities',
    0x027129fa:'script_set_entity_pose',0x0270eca8:'choose_npc_roaming_destination',
    0x027046da:'animate_party_maneuver',0x02704890:'animate_party_retreat',
    0x02705276:'draw_battle_change_number',0x027049ae:'draw_battle_actor_pose'}
MENU_MOTION_SEMANTICS.update({0x0270f788:'show_party_stat_comparison',0x0270f482:'show_battle_rewards'})
GRAPHICS_SEMANTICS.update(MENU_MOTION_SEMANTICS);SEMANTIC.update(MENU_MOTION_SEMANTICS)
SEMANTIC_SWITCH_TABLES[0x0270f788]=(0x02717cb4,18)
MAP_MESSAGE_SEMANTICS={0x02705c9a:'advance_npc_frame_and_redraw_map',
    0x0270ef28:'advance_npc_frame_after_background_restore',0x0270e8ee:'redraw_dirty_map_layers',
    0x027113dc:'script_set_camera_and_redraw',0x02712218:'script_erase_and_remove_npc',
    0x0270ac84:'script_start_npc_animation',0x02712b82:'script_redraw_map',
    0x02711fd2:'script_show_timed_message',0x02713416:'script_show_waiting_message',
    0x02712b62:'script_show_map_name',0x02706556:'show_saving_message',
    0x0270f6d6:'show_actor_level_message',0x02705836:'load_map_and_show_camera',
    0x02710eae:'show_message_and_grant_item',0x0270c602:'find_last_intro_animation',
    0x027112ea:'load_current_script_resource'}
GRAPHICS_SEMANTICS.update(MAP_MESSAGE_SEMANTICS);SEMANTIC.update(MAP_MESSAGE_SEMANTICS)
CONTROL_CHAIN_SEMANTICS={0x02704466:'animate_party_action',0x027055d0:'animate_battle_reaction',
    0x02705b18:'move_npc_to_script_coordinates',0x0270eda8:'step_roaming_npc_with_collision',
    0x0271306e:'script_choose_fixed_width_list',0x02712f8a:'scroll_text_with_embedded_pictures',
    0x0270f5c4:'present_and_grant_battle_loot',0x0270ffca:'attempt_steal_enemy_item',
    0x0270fc90:'show_two_line_panel',0x02703a10:'draw_party_command_panel',
    0x02703022:'animate_new_battle_statuses',0x0270c4e6:'select_intro_animation',
    0x027025dc:'play_defeat_animation_and_restore_zero_hp'}
GRAPHICS_SEMANTICS.update(CONTROL_CHAIN_SEMANTICS);SEMANTIC.update(CONTROL_CHAIN_SEMANTICS)
SEMANTIC_SWITCH_TABLES[0x02704466]=(0x02717234,9)
BATTLE_MENU_CHAIN_SEMANTICS={0x027003cc:'select_battle_command_ring',0x02700e6c:'select_battle_target',
    0x027050c4:'show_battle_change_sequence',0x02712e5a:'scroll_resource_text',
    0x02703dfe:'apply_party_inflicted_statuses',0x0270fc1c:'learn_ability_and_notify',
    0x0270ec2c:'update_all_npc_motion',0x0270ffaa:'run_steal_action',
    0x0270ba1a:'apply_party_combat_modifiers',0x0270badc:'apply_enemy_combat_modifiers',
    0x0270adae:'script_play_resource_animation',0x02711520:'script_grant_item_and_notify',
    0x02711870:'script_grant_money_and_notify',0x0270bc9a:'report_game_error',0x0270c3a6:'play_opening_splash'}
GRAPHICS_SEMANTICS.update(BATTLE_MENU_CHAIN_SEMANTICS);SEMANTIC.update(BATTLE_MENU_CHAIN_SEMANTICS)
SEMANTIC_SWITCH_TABLES[0x027003cc]=(0x02716dc8,119)
SEMANTIC_SWITCH_TABLES[0x0270ec2c]=(0x02717bc4,5)
COMBAT_EFFECT_CHAIN_SEMANTICS={0x0270b164:'apply_party_combat_effect',0x0270b322:'apply_enemy_combat_effect',
    0x027034b2:'apply_party_effect_targets',0x027034ee:'apply_enemy_effect_targets',
    0x027057ac:'show_battle_change_call',0x02702b38:'apply_party_regeneration',
    0x02702ed6:'apply_poison_tick',0x027033e0:'restore_party_drained_totals',0x027040fe:'restore_enemy_drained_totals',
    0x027038e6:'drain_enemy_resource_and_restore_actor',0x02702354:'resolve_party_physical_hit',
    0x02702d48:'apply_confusion_hit',0x02701f8e:'resolve_enemy_physical_hit',
    0x02701f4e:'run_party_physical_attack',0x0270221e:'run_combined_party_attack'}
GRAPHICS_SEMANTICS.update(COMBAT_EFFECT_CHAIN_SEMANTICS);SEMANTIC.update(COMBAT_EFFECT_CHAIN_SEMANTICS)
ABILITY_ITEM_CHAIN_SEMANTICS={0x02701a02:'resolve_party_ability',0x02701cdc:'resolve_enemy_ability',
    0x0270353c:'use_supporting_battle_item',0x02703708:'use_attacking_battle_item',
    0x027016a6:'dispatch_party_action',0x02701772:'dispatch_enemy_action',0x027014ec:'run_battle_round'}
GRAPHICS_SEMANTICS.update(ABILITY_ITEM_CHAIN_SEMANTICS);SEMANTIC.update(ABILITY_ITEM_CHAIN_SEMANTICS)


GAME_SEMANTICS={0x02700000:'application_entry',0x02700214:'run_battle',
    0x02701178:'dispatch_before_round_events',0x02708a46:'open_map_menu',
    0x0270917e:'choose_map_item',0x027092a4:'use_map_item',
    0x0270bbce:'run_application_window',0x0270bc26:'run_game_session',
    0x0270c406:'start_or_load_game',0x0270c99e:'load_from_menu',
    0x0270e416:'map_event_loop',0x0270e562:'walk_map_step',
    0x0270ef7a:'roll_map_encounter',0x02711698:'script_start_battle'}
SEMANTIC.update(GAME_SEMANTICS)

def semantic_module(address):
    if address in GAME_SEMANTICS:return 'game'
    if address in PLATFORM_SEMANTICS:return 'platform'
    if address in GRAPHICS_SEMANTICS: return 'graphics'
    if address in RESOURCE_SEMANTICS: return 'resource'
    if address in FORMAT_SEMANTICS: return 'format'
    if address==0x0270f74a: return 'libc'
    if address in SOFTFLOAT_SEMANTICS: return 'softfloat'
    if address in BATTLE_SEMANTICS: return 'battle'
    if address in ARCHIVE_SEMANTICS: return 'archive'
    if address in LIFECYCLE_SEMANTICS: return 'lifecycle'
    if address in ACTOR_SEMANTICS: return 'actor'
    if address in FILESYSTEM_SEMANTICS: return 'filesystem'
    if address in NUMERIC_SEMANTICS: return 'numeric'
    if address in (0x02700014,0x0270005e): return 'startup'
    if address in (0x0270349a,0x02706340): return 'display'
    if address in SCRIPT_SEMANTICS: return 'script'
    if address in SEMANTIC_SWITCH_TABLES: return 'sections'
    if address in (0x027140e4,0x02714172): return 'io'
    if address < 0x0270eaec: return 'save'
    if address < 0x027155bc: return 'map'
    if address >= 0x027162c8: return 'integer'
    return 'libc'


def sx(v, n):
    return (v ^ (1 << (n - 1))) - (1 << (n - 1))


def const(v):
    return f"0x{v & 0xffffffff:08x}u"


def read_listing(path):
    raw = bytearray(END - BASE)
    seen = set()
    for line in path.read_text(encoding="utf-8").splitlines():
        m = re.match(r"0x([0-9a-f]{8}): ((?:[0-9a-f]{4} +)+) +(.+)", line)
        if m:
            pc = int(m[1], 16)
            if pc in seen or not BASE <= pc < END:
                raise ValueError(f"Duplicate/out-of-range listing address {pc:#x}")
            seen.add(pc)
            struct.pack_into("<H", raw, pc - BASE, int(m[2].split()[-1], 16))
    if len(seen) != len(raw) // 2:
        raise ValueError("Incomplete listing")
    return bytes(raw)


class Instruction:
    def __init__(self, start, pc, word, ext):
        self.start, self.pc, self.word, self.ext = start, pc, word, ext
        self.end = pc + 2
        self.rd, self.rs = word & 15, (word >> 4) & 15
        self.op1, self.op2 = (word >> 10) & 7, (word >> 8) & 3

    def imm6(self, signed=False):
        value = (self.word >> 4) & 63
        for i, x in enumerate(reversed(self.ext)):
            value |= x << (6 + i * 13)
        return sx(value, 6 + len(self.ext) * 13) if signed else value

    def imm26(self):
        return sum(x << (13 * i) for i, x in enumerate(reversed(self.ext)))

    def target(self):
        low = self.word & 255
        if not self.ext:
            disp = sx(low, 8) * 2
        elif len(self.ext) == 1:
            disp = sx((self.ext[0] << 9) | (low << 1), 22)
        else:
            disp = sx(((self.ext[0] >> 3) << 22) | (self.ext[1] << 9) | (low << 1), 32)
        return (self.pc + disp) & 0xffffffff

    def control(self):
        w = self.word
        return (0x0800 <= w <= 0x1fff or w in (0x0640, 0x0740)
                or w & 0xfef0 in (0x0600, 0x0680))


def decode(raw):
    nodes, ext, start = {}, [], BASE
    for off in range(0, len(raw), 2):
        w = struct.unpack_from("<H", raw, off)[0]
        pc = BASE + off
        if w & 0xe000 == 0xc000:
            if len(ext) == 2:
                raise ValueError(f"More than two prefixes at {pc:#x}")
            ext.append(w & 0x1fff)
        else:
            nodes[start] = Instruction(start, pc, w, ext)
            start, ext = pc + 2, []
    if ext:
        raise ValueError("Trailing ext")
    return nodes


def statement(i):
    """Pure instruction semantics; control transfers are emitted separately."""
    w, d, s, op, op2 = i.word, f"r[{i.rd}]", f"r[{i.rs}]", i.op1, i.op2
    if i.pc == 0x0270c914:
        return 'r[6] = 0; /* V600 get_free: numeric A: drive index */'
    imm = const(i.imm26())
    if w == 0:
        return ";"
    if 0x0200 <= w <= 0x020f:
        return f"fumu_pushn(c, {i.rd});"
    if 0x0240 <= w <= 0x024f:
        return f"fumu_popn(c, {i.rd});"
    if 0x2000 <= w <= 0x3dff and op2 <= 1 or 0x4000 <= w <= 0x5fff:
        size = (1, 1, 2, 2, 4, 1, 2, 4)[op]
        if w >= 0x4000:
            # Extended SP offsets are byte offsets, unlike short scaled offsets.
            offset = i.imm6() if i.ext else i.imm6() * size
            addr = f"c->sp + {const(offset)}"
        else:
            addr = s if op2 else f"{s} + {imm}"
        if op <= 4:
            cast = {0: "(int)(signed char)", 2: "(int)(short)"}.get(op, "")
            body = f"{d} = {cast}fumu_load{size * 8}({addr});"
        else:
            body = f"fumu_store{size * 8}({addr}, {d});"
        if w < 0x4000 and op2:
            body += f" {s} += {size};"
        return body
    if 0x2200 <= w <= 0x3eff and op2 == 2:
        lhs, rhs = (s, imm) if i.ext else (d, s)
        if op == 3:
            return f"{d} = {s};"
        if op == 2:
            return f"fumu_sub(c, {lhs}, {rhs});"
        if op in (0, 1):
            return f"{d} = fumu_{'add' if op == 0 else 'sub'}(c, {lhs}, {rhs});"
        expr = f"~{rhs}" if op == 7 else f"{lhs} { {4:'&',5:'|',6:'^'}[op]} {rhs}"
        return f"{d} = {expr}; fumu_nz(c, {d});"
    if 0x6000 <= w <= 0x7fff:
        op = (w - 0x6000) >> 10
        rhs = const(i.imm6(signed=op >= 2))
        if op <= 1:
            return f"{d} = fumu_{'add' if op == 0 else 'sub'}(c, {d}, {rhs});"
        if op == 2:
            return f"fumu_sub(c, {d}, {rhs});"
        if op == 3:
            return f"{d} = {rhs};"
        expr = f"~{rhs}" if op == 7 else f"{d} { {4:'&',5:'|',6:'^'}[op]} {rhs}"
        return f"{d} = {expr}; fumu_nz(c, {d});"
    if 0x8000 <= w <= 0x87ff:
        return f"c->sp {'-=' if w & 0x400 else '+='} {(w & 1023) * 4};"
    if 0x8800 <= w <= 0x9dff and op2 <= 1 and 2 <= op <= 7:
        count = f"fumu_shift_count({s})" if op2 else str(min((w >> 4) & 15, 8))
        if op in (2, 3, 4, 5):
            lhs = f"(int){d}" if op == 4 else d
            expr = f"{lhs} {'>>' if op in (2,4) else '<<'} {count}"
        else:
            expr = f"fumu_rotate({d}, {count}, {int(op == 7)})"
        return f"{d} = {expr}; fumu_nz(c, {d});"
    if 0xa100 <= w <= 0xadff and op2 == 1 and op <= 3:
        cast = ("(int)(signed char)", "(unsigned char)", "(int)(short)", "(unsigned short)")[op]
        return f"{d} = {cast}{s};"
    if 0xa200 <= w <= 0xaeff and op2 == 2 and op <= 3:
        return f"fumu_multiply(c, {d}, {s}, {op});"
    if 0xa800 <= w <= 0xb4f7 and op2 == 0 and 2 <= op <= 5 and not w & 8:
        addr, mask = f"{s} + {imm}", 1 << (w & 7)
        if op == 2:
            return f"c->psr = (c->psr & ~2u) | ((fumu_load8({addr}) & {mask}) ? 0 : 2);"
        oper, value = {3: ('&', const(~mask)), 4: ('|', str(mask)), 5: ('^', str(mask))}[op]
        return f"fumu_store8({addr}, fumu_load8({addr}) {oper} {value});"
    if w & 0xff00 in (0xb800, 0xbc00):
        return f"{d} = fumu_adc(c, {d}, {s}, {int(w & 0xff00 == 0xbc00)});"
    if 0xa000 <= w <= 0xa0f3 and not w & 12:
        return f"c->{('psr','sp','alr','ahr')[i.rd]} = {s};"
    if 0xa400 <= w <= 0xa43f:
        return f"{d} = c->{('psr','sp','alr','ahr')[i.rs]};"
    if 0x8a00 <= w <= 0x8eff and op2 == 2 and op in (2, 3):
        return f"{d} = fumu_scan(c, {s}, {op == 2:d});"
    if 0x8b00 <= w <= 0x9bf0 and op2 == 3 and 2 <= op <= 6 and i.rd == 0:
        return f"fumu_divide(c, {s}, {op - 2});"
    raise ValueError(f"Unsupported instruction {w:#06x} at {i.pc:#010x}")


def generate(original, output, check=False, semantic=True):
    import sys
    sys.path.insert(0, str(ROOT))
    from build import SOURCE_SHA256, ORIGINAL_CODE, ORIGINAL_LIBRARY, INPUT_PATCHES
    source = original.read_bytes()
    if sha256(source).hexdigest() != SOURCE_SHA256:
        raise ValueError("Unsupported original executable SHA-256")
    listing = ROOT / "reference/原版反汇编.txt"
    raw = read_listing(listing)
    if raw != source[ORIGINAL_CODE:ORIGINAL_CODE + len(raw)]:
        raise ValueError("Listing does not reproduce the verified original code")
    nodes = decode(raw)
    with (ROOT / "原版函数索引.tsv").open(encoding="utf-8-sig") as f:
        rows = list(csv.DictReader(f, delimiter="\t"))
    entries = sorted(int(r['运行地址'], 16) for r in rows)
    names = {int(r['运行地址'], 16): ' / '.join(filter(None, (r['模块'], r['已确认用途']))) for r in rows}
    def owner(pc):
        return entries[bisect_right(entries, pc) - 1]
    def fn(pc):
        return f"fumu_{owner(pc) - BASE:05x}"
    def label(pc):
        if pc not in nodes:
            raise ValueError(f"Transfer into an instruction prefix/interior: {pc:#x}")
        return f"L_{pc - BASE:05x}"
    def transfer(pc, call=False):
        label(pc)
        if call or owner(pc) != current:
            return f"{fn(pc)}(c, {const(pc)});" + ("" if call else " return;")
        return f"goto {label(pc)};"
    # Initialized pointers include all compiler switch tables. Record every entry
    # explicitly; an unknown dynamic target faults rather than executing bytes.
    targets = set(entries)
    data = source[ORIGINAL_CODE + len(raw):ORIGINAL_LIBRARY]
    for off in range(0, len(data) - 3, 4):
        value = struct.unpack_from('<I', data, off)[0]
        if BASE <= value < END:
            label(value)
            targets.add(value)
    for i in nodes.values():
        if 0x0800 <= i.word <= 0x1fff:
            label(i.target())
            if owner(i.target()) != owner(i.start) or 0x1c00 <= i.word <= 0x1dff:
                targets.add(i.target())
    patches = {BASE + off: name for name, calls in INPUT_PATCHES.items() for off in calls}
    files = {}
    declarations = ['/* Original entry registry generated by tools/restore_c.py. */', '#include "compat/9288t/runtime.h"']
    declarations += [f"void fumu_{pc - BASE:05x}(FumuContext *, unsigned int);" for pc in entries]
    files['functions.h'] = '\n'.join(declarations) + '\n'
    delay_nodes = set()
    rendered = []
    for current in entries:
        group = [i for i in nodes.values() if owner(i.start) == current]
        lines = ['#include "functions.h"', '', f"/* Original {current:#010x}: {names[current]} */",
                 f"void {fn(current)}(FumuContext *c, unsigned int entry)", '{',
                 '    unsigned int *r = c->r;', '    (void)r;', '    unsigned int target, condition;',
                 '    (void)target; (void)condition;', '    switch (entry) {']
        for t in sorted(targets):
            if owner(t) == current:
                lines.append(f"    case {const(t)}: goto {label(t)};")
        lines += ['    default: fumu_fault(entry); return;', '    }']
        for i in group:
            w = i.word
            lines += [f"{label(i.start)}: /* {i.pc:#010x}, {w:04x} */"]
            if i.pc == 0x0270bbdc:
                lines.append('    r[4] = 1; /* V600 has no 9288T dictionary readiness service. */')
                continue
            if not i.control():
                lines.append('    ' + statement(i))
                continue
            delayed = bool(w & 0x100)
            ret = w in (0x0640, 0x0740)
            call = 0x1c00 <= w <= 0x1dff or w & 0xfef0 == 0x0600
            branch = 0x0800 <= w <= 0x1bff
            indirect = w < 0x0800 and not ret
            if ret:
                lines.append('    c->sp += 4;')
            elif branch:
                lines.append(f"    condition = fumu_condition(c, {(w >> 9) & 15});")
            elif indirect:
                lines.append(f"    target = r[{i.rd}] & 0x0ffffffeu;")
            if call:
                lines.append(f"    fumu_push(c, {const(i.end + 2 * delayed)});")
            if delayed:
                delay = nodes[i.end]
                if delay.end != i.end + 2 or delay.control():
                    raise ValueError(f"Complex delay slot at {i.pc:#x}")
                delay_nodes.add(delay.start)
                lines.append('    ' + statement(delay) + ' /* delay slot */')
            if ret:
                lines.append('    return;')
            elif branch:
                lines.append(f"    if (condition) {{ {transfer(i.target())} }}")
            elif call:
                if i.pc in patches:
                    lines.append(f"    fumu_adapter_call(c, FUMU_HOOK_{patches[i.pc]});")
                elif indirect:
                    lines.append('    fumu_indirect_call(c, target);')
                else:
                    lines.append('    ' + transfer(i.target(), call=True))
            elif indirect:
                lines.append('    switch (target) {')
                # Any initialized code pointer may be selected by a switch table.
                for t in sorted(targets):
                    if owner(t) == current:
                        lines.append(f"    case {const(t)}: goto {label(t)};")
                lines += ['    default: fumu_dispatch(c, target); return;', '    }']
            else:
                lines.append('    ' + transfer(i.target()))
            if (branch or call) and delayed:
                lines.append('    ' + transfer(i.end + 2))
        end = group[-1].end
        if end < END:
            lines.append('    ' + transfer(end))
        else:
            lines.append(f'    fumu_fault({const(end)});')
        lines.append('}')
        if current in SEMANTIC:
            oracle = '\n'.join(lines).replace('#include "functions.h"', '#include "../functions.h"')
            oracle = oracle.replace(f'void {fn(current)}(', f'void oracle_{current - BASE:05x}(')
            oracle=oracle.replace('#include "../functions.h"','#include "functions.h"')
            for address in SEMANTIC:
                oracle=oracle.replace(f'{fn(address)}(c,',f'oracle_{address-BASE:05x}(c,')
            if current==0x02710efc:
                # A host-only boundary lets exhaustive opcode tests observe the
                # independently decoded dispatch before running child handlers.
                oracle=re.sub(r'    ((?:oracle_|fumu_)[0-9a-f]+)\(c, (0x[0-9a-f]+u)\);',
                    r'    if (!fumu_host_script_operation(c, \2)) \1(c, \2);',oracle)
            if current in GAME_SEMANTICS:
                # Test seams are enabled only by host fixtures. Ordinary calls
                # still execute the independently decoded instruction oracle.
                oracle=re.sub(r'    ((?:oracle_|fumu_)[0-9a-f]+)\(c, (0x[0-9a-f]+u)\);',
                    r'    if (!fumu_host_game_call(c, \2)) \1(c, \2);',oracle)
                oracle=re.sub(r'    fumu_adapter_call\(c, (FUMU_HOOK_\w+)\);',
                    r'    if (!fumu_host_game_call(c, \1)) fumu_adapter_call(c, \1);',oracle)
                oracle=oracle.replace('    fumu_indirect_call(c, target);',
                    '    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);')
            files[f'oracle/f_{current - BASE:05x}.c'] = oracle + '\n'
        if semantic and current in SEMANTIC:
            allowed={current}
            allowed.update(SEMANTIC_SHARED_ENTRIES.get(current,()))
            if current in SEMANTIC_SWITCH_TABLES:
                table,count=SEMANTIC_SWITCH_TABLES[current]
                allowed.update(struct.unpack_from(f'<{count}I',source,ORIGINAL_CODE+table-BASE))
            if {t for t in targets if owner(t) == current} != allowed:
                raise ValueError(f'High-level routine has additional external entries: {current:#x}')
            lines = ['#include "functions.h"',
                     f'/* Original {current:#010x}: recovered {SEMANTIC[current]}. */',
                     f'void {fn(current)}(FumuContext *c, unsigned int entry)', '{',
                     '    if ('+' && '.join(f'entry != {const(a)}' for a in sorted(allowed))+') { fumu_fault(entry); return; }',
                     f'    fumu_recovered_{semantic_module(current)}(c,entry);', '}']
        files[f'f_{current - BASE:05x}.c'] = '\n'.join(lines) + '\n'
        rendered.append({'address': f'0x{current:08x}', 'file': f'f_{current - BASE:05x}.c',
                         'instructions': len(group), 'purpose': names[current]})
    files['oracle/functions.h']='#include "../functions.h"\n'+''.join(f'void oracle_{address-BASE:05x}(FumuContext *,unsigned int);\n' for address in SEMANTIC)
    lines = ['#include "functions.h"', 'void fumu_dispatch(FumuContext *c, unsigned int target)', '{', '    switch (target) {']
    for t in sorted(targets):
        lines.append(f'    case {const(t)}: {fn(t)}(c, target); return;')
    lines += ['    default: fumu_fault(target); return;', '    }', '}']
    files['dispatch.c'] = '\n'.join(lines) + '\n'
    files['hooks.h'] = 'enum FumuHook {\n' + ''.join(f'    FUMU_HOOK_{name},\n' for name in INPUT_PATCHES) + '};\n'
    files['initial_data.c'] = '#include "compat/9288t/runtime.h"\n__attribute__((section(".original_data"), used))\nunsigned char fumu_initial_data[] = {\n' + ''.join('    ' + ', '.join(f'0x{x:02x}' for x in data[off:off+16]) + ',\n' for off in range(0,len(data),16)) + '};\n'
    manifest = {'source_sha256': SOURCE_SHA256, 'text_sha256': sha256(raw).hexdigest(),
                'listing_sha256': sha256(listing.read_text(encoding='utf-8').encode('utf-8')).hexdigest(),
                'listing_digest_encoding': 'UTF-8 with normalized LF newlines',
                'level': ('high-level C with original ABI entry wrappers' if semantic and len(SEMANTIC)==len(entries) else 'register-level static C; high-level semantic recovery incomplete'),
                'high_level_routines': {f'0x{k:08x}':v for k,v in SEMANTIC.items()} if semantic else {},
                'original_text_bytes': len(raw), 'original_text_bytes_copied_to_output': 0,
                'functions': len(entries), 'instructions': len(nodes),
                'delay_slots': len(delay_nodes), 'adapter_calls': len(patches),
                'indirect_and_branch_targets': len(targets), 'entries': rendered}
    files['manifest.json'] = json.dumps(manifest, ensure_ascii=False, indent=2) + '\n'
    existing = {p.relative_to(output).as_posix() for p in output.rglob('*') if p.is_file()}
    if existing - files.keys():
        raise ValueError(f'Unexpected files in generated directory: {sorted(existing - files.keys())}')
    for name, text in files.items():
        path = output / name
        if check:
            if not path.is_file() or path.read_text(encoding='utf-8') != text:
                raise ValueError(f'Generated file differs: {path}')
        else:
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text, encoding='utf-8', newline='\n')
    print(f'{len(entries)} functions, {len(nodes)} instructions, {len(delay_nodes)} delay slots; ' + ('verified' if check else 'generated'))


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('original', type=Path)
    parser.add_argument('--output', type=Path, default=ROOT / 'src/generated/9288t')
    parser.add_argument('--check', action='store_true')
    parser.add_argument('--low-level-only', action='store_true', help='emit the instruction-level oracle without semantic replacements')
    args = parser.parse_args()
    generate(args.original, args.output, args.check, semantic=not args.low_level_only)
