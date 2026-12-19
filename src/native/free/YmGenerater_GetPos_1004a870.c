/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004a870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_GetPos_1004a870.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "occlusion_query_entry_1006c280.h"

uint32_t YmGenerater_GetPos(uint32_t arg4, uint32_t arg2, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d1;
    double d15;
    double d19;
    double d2;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3524));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3520));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d2));
    t3 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb10u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (140))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(arg2), 8u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(cow_f2bits(d2)), (uint32_t)(uintptr_t)(cow_f2bits(d1)));
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2708)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2708));
        edx = t6;
        goto L_1004a970;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2708));
    ecx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    edx = t6;
    if (arg_0xc != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0xc;
        goto L_1004a8d7;
    }
    eax = (eax & 0xffffff00u) | arg_0xc;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1004a8d7: ;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (2712));
    if (d7 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1004a970;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (2716));
    if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1004a970;
    }
    eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    if (arg4 == 0u) goto L_1004a969;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d58u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2712));
    t10 = (XI_GLOBAL(uint32_t, 0x10456d50u));
    t11 = (XI_GLOBAL(uint32_t, 0x10456d58u));
    arg_0x4 = (uint32_t)(t9);
    *out_eax = t10;
    *out_ecx = t9;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    t12 = (app_get_bg_height(&pnx_callee_eax), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
    arg_0xc = (uint32_t)((uint16_t)t12);
    d15 = (double)(float)(double)(int32_t)arg_0xc;
    xi_stf32(pnx_sp0 + (-44), (float)((float)d15));
    *out_eax = (uint16_t)t12;
    *out_ecx = t13;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t16 = (app_get_bg_width(&pnx_callee_eax), 0u);
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    t18 = arg_0x4;
    arg_0xc = (uint32_t)((uint16_t)t16);
    d19 = (double)(float)(double)(int32_t)arg_0xc;
    xi_stf32(pnx_sp0 + (-48), (float)((float)d19));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint16_t)t16;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
    t20 = occlusion_query_entry(XI_CAST(unsigned char *, arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t18, cow_f2bits(d19), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), 1u, 1u, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        edx = t21;
        goto L_1004a970;
    }
    eax = t20;
    edx = t21;
L_1004a969: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1004a970: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
