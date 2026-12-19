/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ScaleElemVisibilityByProbe_1004e630.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "occlusion_query_entry_1006c280.h"

uint32_t ScaleElemVisibilityByProbe(uint32_t arg3, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d1;
    double d14;
    double d18;
    double d2;
    double d7;
    uint32_t ecx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
;
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3524));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3520));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d2));
    t3 = (XI_GLOBAL(uint32_t, 0x1047bbb4u)) + 0x50u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
    t5 = arg_0x8;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-16)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (140))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(t5), 8u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(cow_f2bits(d2)), (uint32_t)(uintptr_t)(cow_f2bits(d1)));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2712));
    if (!(d7 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        goto L_1004e699;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return 0u;
L_1004e699: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    arg_0x4 = (uint32_t)(0u);
    if (arg3 != 0u)
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d58u))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2712));
        t9 = (XI_GLOBAL(uint32_t, 0x10456d50u));
        t10 = (XI_GLOBAL(uint32_t, 0x10456d58u));
        arg_0x8 = (uint32_t)(t8);
        *out_eax = t9;
        *out_ecx = t8;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-40)));
        t11 = (app_get_bg_height(&pnx_callee_eax), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
        arg_0x4 = (uint32_t)((uint16_t)t11);
        d14 = (double)(float)(double)(int32_t)arg_0x4;
        xi_stf32(pnx_sp0 + (-44), (float)((float)d14));
        *out_eax = (uint16_t)t11;
        *out_ecx = t12;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
        t15 = (app_get_bg_width(&pnx_callee_eax), 0u);
        t16 = (*out_ecx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
        t17 = arg_0x8;
        arg_0x4 = (uint32_t)((uint16_t)t15);
        d18 = (double)(float)(double)(int32_t)arg_0x4;
        xi_stf32(pnx_sp0 + (-48), (float)((float)d18));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_eax = (uint16_t)t15;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
        t19 = occlusion_query_entry(XI_CAST(unsigned char *, arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t17, cow_f2bits(d18), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), 1u, 1u, 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        arg_0x4 = (uint32_t)(t19);
    }
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032ae50u))));
    return 0u;
    return 0u;
}
