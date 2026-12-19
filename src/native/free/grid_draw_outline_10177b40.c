/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "grid_draw_outline_10177b40.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void grid_draw_outline(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
double d12;
    double d13;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    xi_stf32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (float)((float)(double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_stf32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (float)((float)(double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d2));
    d3 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(pnx_sp0 + (-116), (float)((float)d3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    d12 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d12));
    d13 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(pnx_sp0 + (-112), (float)((float)d13));
    t14 = (((uint8_t)arg5 << 8u | (uint8_t)arg2) << 8u | (uint8_t)arg3) << 8u | (uint8_t)arg4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t14));
    if ((uint8_t)arg6 != 0u)
    {
        eax = t14;
    }
    else
    {
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(7u));
        t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t15));
        *out_eax = t15;
        xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-124)));
        t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 7u, 0u);
        eax = t16;
    }
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(3u));
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg6;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, 4u, (uint32_t)(uintptr_t)(pnx_sp0 + (-120)), 0x18u, 0u, 0u, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if ((uint8_t)arg6 != 0u)
    {
        edx = t17;
    }
    else
    {
        edx = t17;
        xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(7u));
        t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t18));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-120)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 7u, 1u);
        t19 = (*out_edx);
        edx = t19;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
