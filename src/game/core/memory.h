#ifndef FUMU_GAME_CORE_MEMORY_H
#define FUMU_GAME_CORE_MEMORY_H

typedef unsigned int FumuWord;
_Static_assert(sizeof(FumuWord) == 4, "32-bit words required");

#ifdef FUMU_HOST_TEST
unsigned char *fumu_host_address(FumuWord address);
FumuWord fumu_host_token(const void *pointer);
#define FUMU_ADDRESS(a) ((void *)fumu_host_address(a))
#define FUMU_TOKEN(p) fumu_host_token(p)
#else
#define FUMU_ADDRESS(a) ((void *)(unsigned long)(a))
#define FUMU_TOKEN(p) ((FumuWord)(unsigned long)(p))
#endif

typedef struct __attribute__((packed, may_alias))
{
    unsigned short v;
} FumuHalf;
typedef struct __attribute__((packed, may_alias))
{
    FumuWord v;
} FumuFull;
static inline FumuWord fumu_load8(FumuWord a)
{
    return *(unsigned char *)FUMU_ADDRESS(a);
}
static inline FumuWord fumu_load16(FumuWord a)
{
    return ((FumuHalf *)FUMU_ADDRESS(a))->v;
}
static inline FumuWord fumu_load32(FumuWord a)
{
    return ((FumuFull *)FUMU_ADDRESS(a))->v;
}
static inline void fumu_store8(FumuWord a, FumuWord v)
{
    *(unsigned char *)FUMU_ADDRESS(a) = v;
}
static inline void fumu_store16(FumuWord a, FumuWord v)
{
    ((FumuHalf *)FUMU_ADDRESS(a))->v = v;
}
static inline void fumu_store32(FumuWord a, FumuWord v)
{
    ((FumuFull *)FUMU_ADDRESS(a))->v = v;
}
#endif
