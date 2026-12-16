/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003d640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sky_dome_draw_1003d640.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "SkyDome_AddBytes_1003e1d0.h"
#include "SkyDome_ScaleColorBytes_1003dfe0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void sky_dome_draw(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, float arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d10;
    double d11;
    double d12;
    double d13;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d41;
    double d42;
    double d43;
    double d45;
    double d47;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_24;
    double loc_2c_f;
    uint32_t loc_38;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t t1;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t44;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    ;
;
    switch (pnx_entry)
    {
    case 0x1003d655u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-64)); goto E_1003d655;
    case 0x1003d66fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1003d66f;
    case 0x1003d689u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1003d689;
    case 0x1003d695u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1003d695;
    case 0x1003d6a3u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1003d6a3;
    case 0x1003d6b5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003d6b5;
    case 0x1003d81cu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1003d81c;
    case 0x1003d820u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1003d820;
    case 0x1003d88bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1003d88b;
    case 0x1003d88du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1003d88d;
    case 0x1003d8dau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1003d8da;
    case 0x1003d8f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1003d8f4;
    case 0x1003d8fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1003d8fa;
    case 0x1003d90eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1003d90e;
    case 0x1003d912u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1003d912;
    case 0x1003d927u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003d927;
    case 0x1003d92au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003d92a;
    default: break;
    }
E_1003d640:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebp));
    if ((int32_t)(arg_0x8 - 1u) <= 0)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_40 = in_ebp;
    }
    else
    {
        eax = arg_0x8 - 1u;
E_1003d655:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
        t1 = arg_0x10;
        t2 = t1 - arg_0x14;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        ecx = arg_0x14;
        edx = in_edx;
        ebx = t1;
        esi = arg_0x14 + 4u;
        edi = t2;
        loc_40 = in_ebp;
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_14 = t2;
        loc_1c = eax;
L_1003d66f: ;
E_1003d66f:
        *out_edx = edx;
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4))) * (double)(XI_GLOBAL(float, 0x1032aba8u)));
        xi_fpush(pnx_st, pnx_top, d3);
        xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-76)));
        t4 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
        if (t4 != 0u)
        {
            ecx = t4;
            edx = t5;
            loc_38 = t4;
        }
        else
        {
            edx = t5;
E_1003d689:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            ecx = 1u;
            loc_38 = 1u;
        }
E_1003d695:
        arg_0x8 = (uint32_t)(0u);
        if ((int32_t)ecx > 0)
        {
E_1003d6a3:
            t6 = arg3 * 2u + 2u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
            xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)(double)(int32_t)loc_38));
            eax = 0u;
            edi = edi + esi;
            loc_18 = t6;
            loc_2c_f = (double)(float)(double)(int32_t)loc_38;
L_1003d6b5: ;
E_1003d6b5:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax + 1u));
            d7 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / loc_2c_f);
            arg_0x8 = xi_as_u32((float)((float)d7));
            arg_0x14 = xi_as_u32((float)((float)xi_fr(pnx_fcw, (double)(int32_t)(eax + 1u) / loc_2c_f)));
            d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_as_f32(arg_0x8));
            xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d8));
            d9 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
            d10 = xi_fr(pnx_fcw, d8 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(cow_f2bits((double)(float)d8)));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 + d9) * (double)(XI_GLOBAL(float, 0x1032ab98u)));
            xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d11));
            d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_as_f32(arg_0x14));
            xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d12));
            d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4))) + xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x14) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))) * (double)(XI_GLOBAL(float, 0x1032ab98u)));
            xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d13));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
            t14 = (SkyDome_ScaleColorBytes(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), cow_f2bits((double)(float)d8), edx, 0u, edx, cow_f2bits((double)(float)d8), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t15 = arg_0x8;
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = t15;
            t16 = (SkyDome_ScaleColorBytes(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t15, edx, 0u, edx, t15, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t17 = machine_edx;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t16));
            *out_ebx = ebx;
            t18 = (SkyDome_AddBytes(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))), t16), 0u);
            t19 = xi_ld32(pnx_sp0 + (-52));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t20 = (SkyDome_ScaleColorBytes(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t19, edx, 0u, edx, t19, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t21 = arg_0x14;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            t22 = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
            t23 = (SkyDome_ScaleColorBytes(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), t21, edx, 0u, edx, t21, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t24 = machine_edx;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
            *out_ebx = ebx;
            (SkyDome_AddBytes(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), t23), 0u);
            t25 = machine_edx;
            d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-40)))) * (double)arg_0x4);
            arg_0x8 = xi_as_u32((float)((float)d26));
            d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((double)xi_ldf32(pnx_sp0 + (-40)))) * (double)arg_0x4);
            xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)-d27));
            d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-36)))) * (double)arg_0x4);
            arg_0x14 = xi_as_u32((float)((float)d28));
            d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((double)xi_ldf32(pnx_sp0 + (-36)))) * (double)arg_0x4);
            xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)-d29));
            t30 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t30));
            *out_eax = t30;
            *out_edx = t25;
            t31 = (DynVB_Reserve(XI_CAST(unsigned char *, t30), t30, ecx, &pnx_callee_ecx), 0u);
            t32 = machine_edx;
            t33 = DynVB_Lock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba0u))), eax, ebx, (XI_GLOBAL(uint32_t, 0x1047bba0u)), edi, edx, esi, ebx, edi, esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
            t34 = xi_ld32(pnx_sp0 + (-52));
            t35 = arg_0x8;
            xi_st32(XI_PTR(unsigned char *, t33) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, t33) + (4), (uint32_t)(t34));
            xi_st32(XI_PTR(unsigned char *, t33) + (8), (uint32_t)(t35));
            t36 = arg_0x10;
            t37 = xi_ld32(pnx_sp0 + (-48));
            xi_st32(XI_PTR(unsigned char *, t33) + (12), (uint32_t)(t36));
            t38 = arg_0x14;
            xi_st32(XI_PTR(unsigned char *, t33) + (16), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, t33) + (20), (uint32_t)(t37));
            xi_st32(XI_PTR(unsigned char *, t33) + (24), (uint32_t)(t38));
            t39 = xi_ld32(pnx_sp0 + (-60));
            xi_st32(XI_PTR(unsigned char *, t33) + (28), (uint32_t)(t39));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            if ((int32_t)arg3 <= 1)
            {
                eax = t33 + 0x20u;
            }
            else
            {
                eax = t33 + 0x20u;
E_1003d81c:
                ecx = 1u;
                loc_24 = 1u;
L_1003d820: ;
E_1003d820:
                t40 = xi_ld32(pnx_sp0 + (-52));
                xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t40));
                d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_24 * (double)(XI_GLOBAL(float, 0x10329d2cu))) / (double)(int32_t)arg3);
                xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d41));
                d42 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * xi_fr(pnx_fcw, sin(d41)));
                xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d42));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx + 1u));
                d43 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * xi_fr(pnx_fcw, cos((double)(float)d41)));
                xi_stf32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)((float)d43));
                t44 = arg_0x10;
                d45 = (double)xi_as_f32(arg_0x14);
                xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t44));
                t46 = xi_ld32(pnx_sp0 + (-48));
                xi_stf32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)((float)xi_fr(pnx_fcw, d45 * xi_fr(pnx_fcw, sin(d41)))));
                d47 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x14) * xi_fr(pnx_fcw, cos((double)(float)d41)));
                xi_stf32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)((float)d47));
                xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t46));
                t48 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t48));
                if ((int32_t)(ecx + 1u) < (int32_t)arg3)
                {
                    eax = eax + 0x20u;
                    loc_24 = ecx + 1u;
                    ecx = ecx + 1u;
                    goto L_1003d820;
                }
                eax = eax + 0x20u;
E_1003d88b: ;
            }
E_1003d88d:
            t49 = xi_ld32(pnx_sp0 + (-52));
            t50 = arg_0x8;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t49));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t50));
            t51 = arg_0x10;
            t52 = xi_ld32(pnx_sp0 + (-48));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t51));
            t53 = arg_0x14;
            xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t52));
            xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t53));
            t54 = xi_ld32(pnx_sp0 + (-60));
            xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t54));
            *out_edx = t54;
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
            ((uint32_t (*)(void))(uintptr_t)0x100441a0u)();
            t55 = machine_edx;
            if ((int32_t)(XI_GLOBAL(uint32_t, 0x1065cb08u)) <= 20)
            {
                edx = t55;
E_1003d8f4:
                XI_GLOBAL(uint32_t, 0x1065cb08u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1065cb08u)) + 1u);
;
            }
            else
            {
                edx = t55;
E_1003d8da:
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 * 2u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                (CMoVuElem_Draw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba0u))), 0u, arg3 * 2u, 5u, 0u, ebx, (XI_GLOBAL(uint32_t, 0x1047bba0u)), edx, &pnx_callee_ebx, &pnx_callee_edx), 0u);
                t56 = machine_edx;
                edx = t56;
            }
E_1003d8fa:
            t57 = xi_ld32(pnx_sp0 + (-32));
            t58 = xi_ld32(pnx_sp0 + (-56));
            t59 = xi_ld32(pnx_sp0 + (-32));
            arg_0x8 = (uint32_t)(t57);
            if ((int32_t)t59 < (int32_t)t58)
            {
                eax = t57;
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_2c_f = (double)xi_ldf32(pnx_sp0 + (-44));
                goto L_1003d6b5;
            }
            ecx = t58;
E_1003d90e:
            edi = xi_ld32(pnx_sp0 + (-20));
        }
E_1003d912:
        t60 = xi_ld32(pnx_sp0 + (-28)) - 1u;
        t61 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t60));
        if (t61 != 1u)
        {
            eax = t60;
            ebx = ebx + 4u;
            esi = esi + 4u;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_1c = t60;
            goto L_1003d66f;
        }
E_1003d927:
        ebx = xi_ld32(pnx_sp0 + (-68));
        esi = xi_ld32(pnx_sp0 + (-72));
        edi = xi_ld32(pnx_sp0 + (-76));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
E_1003d92a:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_40;
    return;
}
