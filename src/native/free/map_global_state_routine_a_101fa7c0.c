/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "map_global_state_routine_a_101fa7c0.h"

uint32_t map_global_state_routine_a(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    XI_GLOBAL(uint8_t, 0x106637a9u) = (uint8_t)(0u);
;
    eax = 0x106637e8u;
L_101fa7cd: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    if ((int32_t)(eax + 0x10u) < (int32_t)0x10663888u)
    {
        eax = eax + 0x10u;
        goto L_101fa7cd;
    }
    eax = eax + 0x10u;
    if (arg1 == 0u)
    {
        edx = 0u;
    }
    else
    {
        XI_GLOBAL(uint8_t, 0x106637a9u) = (uint8_t)(1u);
;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        XI_GLOBAL(uint32_t, 0x106637e4u) = (uint32_t)((uint8_t)t1);
;
        t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
        XI_GLOBAL(uint32_t, 0x106637f4u) = (uint32_t)(t2);
;
        t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        XI_GLOBAL(uint32_t, 0x10663804u) = (uint32_t)(t3);
;
        t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
        XI_GLOBAL(uint32_t, 0x10663814u) = (uint32_t)(t4);
;
        t5 = (uint8_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        XI_GLOBAL(uint32_t, 0x10663824u) = (uint32_t)(t5);
;
        t6 = xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
        XI_GLOBAL(uint32_t, 0x10663834u) = (uint32_t)(t6);
;
        t7 = xi_ld8(XI_PTR(unsigned char *, arg1) + (6));
        XI_GLOBAL(uint32_t, 0x10663844u) = (uint32_t)(t7);
;
        t8 = xi_ld8(XI_PTR(unsigned char *, arg1) + (7));
        XI_GLOBAL(uint32_t, 0x10663854u) = (uint32_t)(t8);
;
        t9 = (uint8_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        XI_GLOBAL(uint32_t, 0x10663864u) = (uint32_t)(t9);
;
        t10 = xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
        XI_GLOBAL(uint32_t, 0x10663874u) = (uint32_t)(t10);
;
        eax = 0x106637ecu;
        ecx = arg1 + 0xcu;
L_101fa878: ;
        t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 3u;
        xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(t11));
        t12 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) << 0xfu) >> 0x11u);
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t12));
        t13 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >> 0x11u);
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t13));
        if ((int32_t)(eax + 0x10u) < (int32_t)0x1066388cu)
        {
            eax = eax + 0x10u;
            ecx = ecx + 4u;
            goto L_101fa878;
        }
        eax = eax + 0x10u;
        edx = t13;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
