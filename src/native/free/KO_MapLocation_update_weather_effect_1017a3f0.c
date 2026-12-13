/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_update_weather_effect_1017a3f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "KO_do_rand_101674c0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"
#include "rand_103149e0.h"

void KO_MapLocation_update_weather_effect(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d10;
    double d14;
    double d15;
    double d16;
    double d19;
    double d20;
    double d22;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_4_f;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1017a403u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a403;
    case 0x1017a44bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a44b;
    case 0x1017a46du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a46d;
    case 0x1017a472u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a472;
    case 0x1017a476u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a476;
    case 0x1017a47au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a47a;
    case 0x1017a47cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a47c;
    case 0x1017a4a1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a4a1;
    case 0x1017a4a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a4a9;
    case 0x1017a4b1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a4b1;
    case 0x1017a4bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1017a4bb;
    case 0x1017a4d3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a4d3;
    case 0x1017a511u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a511;
    default: break;
    }
E_1017a3f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (340)) != 0u)
    {
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
E_1017a403:
        xi_st16(XI_PTR(unsigned char *, esi) + (340), (uint16_t)(1u));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(rand((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, in_edx, &pnx_callee_edx));
        t2 = xi_divs(t1, 0x12cu);
        t3 = xi_mods(t1, 0x12cu);
        arg_0x4 = (uint32_t)(t3);
        t4 = arg_0x4;
        xi_stf32(XI_PTR(unsigned char *, esi) + (344), (uint32_t)((float)(double)(int32_t)t4));
        *out_eax = t2;
        t5 = (XiArea_GetCurrentWeatherID((XI_GLOBAL(uint32_t, 0x1065cb04u)), &pnx_callee_eax), 0u);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    t6 = (uint32_t)(uintptr_t)((KO_do_rand((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34428u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), t5), 0u));
        t7 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (352), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))));
        edx = t7;
    }
E_1017a44b:
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (344));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (352));
    arg_0x4 = (uint32_t)(t8);
    d10 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x10336784u)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d10));
    if (t9 == 0u)
    {
        eax = t9;
        ecx = t8;
        loc_4_f = (double)(float)d10;
        goto L_1017a4b1;
    }
    eax = t9;
    ecx = t8;
    loc_4_f = (double)(float)d10;
E_1017a46d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1017a4b1;
E_1017a472:
    if (eax == 0u)
    {
E_1017a47a:
        eax = 0u;
    }
    else
    {
E_1017a476:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1017a47c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(cow_f2bits(loc_4_f)));
    *out_edx = cow_f2bits(loc_4_f);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t11 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), cow_f2bits(loc_4_f), eax, machine_edx, in_fswx, cow_f2bits(loc_4_f), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t12 = in_ecx;
    t13 = machine_edx;
    d14 = xi_fpop(pnx_st, pnx_top);
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - d14);
    d16 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(XI_PTR(unsigned char *, esi) + (348), (uint32_t)((float)d15));
    if (!(d15 < d16))
    {
        eax = (t11 & 0xffff0000u) | (uint16_t)xi_fsw(d15, d16, (*pnx_top), 1u, in_fswx);
        ecx = t12;
        edx = t13;
        x0 = d15;
    }
    else
    {
        eax = (t11 & 0xffff0000u) | (uint16_t)xi_fsw(d15, d16, (*pnx_top), 1u, in_fswx);
        ecx = t12;
        edx = t13;
        x0 = d15;
E_1017a4a1:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
E_1017a4a9:
    xi_stf32(XI_PTR(unsigned char *, esi) + (348), (uint32_t)((float)x0));
    loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1017a4bb: ;
E_1017a4bb:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t18 = machine_edx;
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fr(pnx_fcw, d19 + (double)xi_as_f32(arg_0x4));
    if ((xi_fsw(d20, (double)(XI_GLOBAL(uint32_t, 0x10336780u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = d20;
        goto L_1017a511;
    }
    eax = xi_fsw(d20, (double)(XI_GLOBAL(uint32_t, 0x10336780u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    edx = t18;
    x0 = d20;
E_1017a4d3:
    t21 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    d22 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x10336780u)));
    arg_0x4 = xi_as_u32((float)((float)d22));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t23 = (XiArea_GetCurrentWeatherID(t21, &pnx_callee_eax), 0u);
    t24 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    t25 = (uint32_t)(uintptr_t)((KO_do_rand((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34428u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), t23), 0u));
    t26 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (352), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))));
    xi_st32(XI_PTR(unsigned char *, esi) + (344), (uint32_t)(t26));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1017a4b1: ;
E_1017a4b1:
    xi_st32(XI_PTR(unsigned char *, esi) + (348), (uint32_t)(0u));
    loc_8 = in_esi;
    loc_c = in_edi;
    goto L_1017a4bb;
L_1017a511: ;
E_1017a511:
    xi_stf32(XI_PTR(unsigned char *, esi) + (344), (uint32_t)((float)x0));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
}
