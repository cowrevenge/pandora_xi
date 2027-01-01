/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_update_weather_effect_1017a3f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "KO_do_rand_101674c0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"
#include "fn_103149e0_103149e0.h"

void KO_MapLocation_update_weather_effect(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    switch (pnx_entry)
    {
    case 0x1017a403u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a403;
    case 0x1017a44bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a44b;
    case 0x1017a46du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a46d;
    case 0x1017a472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a472;
    case 0x1017a476u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a476;
    case 0x1017a47au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a47a;
    case 0x1017a47cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a47c;
    case 0x1017a4a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a4a1;
    case 0x1017a4a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a4a9;
    case 0x1017a4b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017a4b1;
    case 0x1017a4bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1017a4bb;
    case 0x1017a4d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a4d3;
    case 0x1017a511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017a511;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld16(XI_PTR(unsigned char *, arg_0x4 + 0x154u)) != 0u)
    {
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
    E_1017a403: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0x154u), (uint16_t)(1u));
        *out_eax = in_eax;
        t1 = fn_103149e0(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x10u), out_edx);
        t2 = xi_divs(t1, 0x12cu);
        t3 = xi_mods(t1, 0x12cu);
        arg_0x4 = t3;
        t4 = arg_0x4;
        xi_stf32(XI_PTR(unsigned char *, esi + 0x158u), (float)((float)(double)(int32_t)t4));
        *out_eax = t2;
        { pnx_callee_eax = (*out_eax); t5 = (XiArea_GetCurrentWeatherID((XI_GLOBAL(uint32_t, 0x1065cb04u)), &pnx_callee_eax), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        t6 = KO_do_rand(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34428u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t5, (pnx_sp0_src - 0x18u));
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x160u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t6))));
        edx = t7;
    }
    E_1017a44b: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x158u));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi + 0x160u));
    arg_0x4 = t8;
    d10 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(float, 0x10336784u)));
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
    E_1017a46d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_1017a4b1;
    E_1017a472: ;
    if (eax == 0u)
    {
    E_1017a47a: ;
        eax = 0u;
    }
    else
    {
    E_1017a476: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    E_1017a47c: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(cow_f2bits(loc_4_f)));
    *out_edx = cow_f2bits(loc_4_f);
    t11 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), eax, eax, in_fswx, (pnx_sp0_src - 0x14u), cow_f2bits(loc_4_f), pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d14);
    d16 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x15cu), (float)((float)d15));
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
    E_1017a4a1: ;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    E_1017a4a9: ;
    xi_stf32(XI_PTR(unsigned char *, esi + 0x15cu), (float)((float)x0));
    loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1017a4bb: ;
    E_1017a4bb: ;
    *out_edx = edx;
    t17 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t18 = (*out_edx);
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fr(pnx_fcw, d19 + (double)xi_as_f32(arg_0x4));
    if ((xi_fsw(d20, (double)(XI_GLOBAL(float, 0x10336780u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = d20;
        goto L_1017a511;
    }
    eax = xi_fsw(d20, (double)(XI_GLOBAL(float, 0x10336780u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    edx = t18;
    x0 = d20;
    E_1017a4d3: ;
    t21 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    d22 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10336780u)));
    arg_0x4 = xi_as_u32((float)((float)d22));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = (XiArea_GetCurrentWeatherID(t21, &pnx_callee_eax), pnx_callee_eax); }
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t25 = KO_do_rand(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34428u), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t23, (pnx_sp0_src - 0x18u));
    t26 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi + 0x160u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t25))));
    xi_st32(XI_PTR(unsigned char *, esi + 0x158u), (uint32_t)(t26));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1017a4b1: ;
    E_1017a4b1: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x15cu), (uint32_t)(0u));
    loc_8 = in_esi;
    loc_c = in_edi;
    goto L_1017a4bb;
L_1017a511: ;
    E_1017a511: ;
    xi_stf32(XI_PTR(unsigned char *, esi + 0x158u), (float)((float)x0));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
}
