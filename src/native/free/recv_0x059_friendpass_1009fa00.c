/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fa00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x059_friendpass_1009fa00.h"

uint32_t recv_0x059_friendpass(uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (32));
    XI_GLOBAL(uint32_t, 0x10488800u) = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    XI_GLOBAL(uint32_t, 0x10488804u) = (uint32_t)(t2);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x10488808u) = (uint32_t)(t3);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    XI_GLOBAL(uint32_t, 0x1048880cu) = (uint32_t)(t4);
;
    t5 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (33));
    XI_GLOBAL(uint32_t, 0x10488810u) = (uint32_t)(t5);
;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    XI_GLOBAL(uint32_t, 0x10488d08u) = (uint32_t)(t6);
;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    XI_GLOBAL(uint32_t, 0x10488d0cu) = (uint32_t)(t7);
;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
    XI_GLOBAL(uint32_t, 0x10488d10u) = (uint32_t)(t8);
;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg3) + (28));
    XI_GLOBAL(uint32_t, 0x10488d14u) = (uint32_t)(t9);
;
    XI_GLOBAL(uint32_t, 0x10488d18u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048557au) = (uint8_t)(0u);
;
    *out_edx = t8;
    return (t9 & 0xffffff00u) | 1u;
    return 0u;
}
