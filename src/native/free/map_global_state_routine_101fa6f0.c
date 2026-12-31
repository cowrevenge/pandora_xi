/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "map_global_state_routine_101fa6f0.h"

uint32_t map_global_state_routine(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    XI_GLOBAL(uint8_t, 0x106637a8u) = (uint8_t)(0u);
;
    eax = 0x106637b0u;
L_101fa6fd: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    if ((int32_t)(eax + 0x10u) < (int32_t)0x106637e0u)
    {
        eax = eax + 0x10u;
        goto L_101fa6fd;
    }
    XI_GLOBAL(uint32_t, 0x106637dcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106637e0u) = (uint32_t)(0u);
;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        XI_GLOBAL(uint8_t, 0x106637a8u) = (uint8_t)(1u);
;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0x7fu;
        XI_GLOBAL(uint32_t, 0x106637bcu) = (uint32_t)(t1);
;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >> 7u & 0x3ffu;
        XI_GLOBAL(uint32_t, 0x106637c0u) = (uint32_t)(t2);
;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >> 0x11u & 0x3fffu;
        XI_GLOBAL(uint32_t, 0x106637c4u) = (uint32_t)(t3);
;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >> 0x1fu;
        XI_GLOBAL(uint32_t, 0x106637c8u) = (uint32_t)(t4);
;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x7fu;
        XI_GLOBAL(uint32_t, 0x106637ccu) = (uint32_t)(t5);
;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 7u & 0x3ffu;
        XI_GLOBAL(uint32_t, 0x106637d0u) = (uint32_t)(t6);
;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 0x11u & 0x3fffu;
        XI_GLOBAL(uint32_t, 0x106637d4u) = (uint32_t)(t7);
;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 0x1fu;
        XI_GLOBAL(uint32_t, 0x106637d8u) = (uint32_t)(t8);
;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) & 1u;
        XI_GLOBAL(uint32_t, 0x106637dcu) = (uint32_t)(t9);
;
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) >> 1u & 7u;
        XI_GLOBAL(uint32_t, 0x106637e0u) = (uint32_t)(t10);
;
        edx = t10;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
