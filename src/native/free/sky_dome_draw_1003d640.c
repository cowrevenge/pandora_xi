/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d640 */
#define XI_TYPED
#include "sky_dome_draw_1003d640.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "SkyDome_AddBytes_1003e1d0.h"
#include "SkyDome_ScaleColorBytes_1003dfe0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void sky_dome_draw(uint32_t pnx_entry, uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10001520_v178 *machine_ebx, struct o_10001520_v178 *machine_edi, void *machine_esi, float arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_10 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (16)))
#else
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    uintptr_t l_3c;
    struct o_10005a40_v6146 l_38;
    float l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    float l_24;
    uint32_t l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10001520_v178 l_10;
    struct o_10001520_v178 l_c;
    struct o_10001520_v178 l_8;
    struct o_10001520_v178 l_4;
    struct x_XiDateTime arg_at_10;
    arg_at_10.tick_count = (uint32_t)arg_0x10;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_24;
    double loc_2c_f;
    uintptr_t loc_38;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t t1;
    struct o_100013c0_t3 *t14;
    uintptr_t t15;
    struct o_10001520_v178 *t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_10005a40_v6146 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10001520_v178 *t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1003d640_v214 *t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t44;
    uint32_t t46;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_40.f_0;
            *out_ebp = l_40.f_0;
            goto E_1003d655;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            goto E_1003d66f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            goto E_1003d689;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            goto E_1003d695;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            goto E_1003d6a3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_2c_f = l_2c.f_0;
            loc_18 = l_18.f_0;
            goto E_1003d6b5;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1003d81c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1003d820;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1003d88b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1003d88d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1003d8da;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1003d8f4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1003d8fa;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1003d90e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            goto E_1003d912;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_1c = l_1c.f_0;
            goto E_1003d927;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40.f_0;
            loc_38 = l_38.f_0;
            loc_1c = l_1c.f_0;
            goto E_1003d92a;
        default:
            break;
    }
    l_40.f_0 = in_ebp;
    if (((int32_t)(((uint32_t)arg_0x8) - 1u)) <= 0)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_40 = in_ebp;
    }
    else
    {
        eax = ((uint32_t)arg_0x8) - 1u;
    E_1003d655:;
        l_44.f_0 = in_ebx;
        l_48.f_0 = in_esi;
        l_4c.f_0 = in_edi;
        t1 = arg_0x10;
        t2 = (uint32_t)t1 - ((uint32_t)arg_0x14);
        l_14.f_0 = t2;
        l_1c.f_0 = eax;
        ecx = (uint32_t)arg_0x14;
        edx = in_edx;
        ebx = t1;
        esi = ((uint32_t)arg_0x14) + 4u;
        edi = t2;
        loc_40 = in_ebp;
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_14 = t2;
        loc_1c = eax;
    L_1003d66f:;
    E_1003d66f:;
        *out_edx = edx;
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)esi))) - ((double)((float *)esi)[-1])) * ((double)g_1032aba8));
        xi_fpush(pnx_st, pnx_top, d3);
        t4 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t5 = (uint32_t)(*out_edx);
        l_38.f_0 = t4;
        if (t4 != 0)
        {
            ecx = t4;
            edx = t5;
            loc_38 = t4;
        }
        else
        {
            edx = t5;
        E_1003d689:;
            l_38.f_0 = 1u;
            ecx = 1u;
            loc_38 = 1u;
        }
    E_1003d695:;
        arg_0x8 = 0u;
        if (((int32_t)ecx) > 0)
        {
        E_1003d6a3:;
            t6 = (arg3 * 2u) + 2u;
            l_18.f_0 = t6;
            l_2c.f_0 = (float)((float)((double)((float)((double)((int32_t)loc_38)))));
            eax = 0u;
            edi = (uint32_t)edi + (uint32_t)esi;
            loc_18 = t6;
            loc_2c_f = (double)((float)((double)((int32_t)loc_38)));
        L_1003d6b5:;
        E_1003d6b5:;
            l_20 = (uint32_t)((uint32_t)eax + 1u);
            d7 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) / loc_2c_f);
            arg_0x8 = xi_as_u32((float)((float)d7));
            arg_0x14 = xi_as_u32((float)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)eax + 1u))) / loc_2c_f)));
            d8 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)xi_as_f32((uint32_t)arg_0x8)));
            l_30.f_0 = (float)((float)((double)((float)d8)));
            d9 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)esi))));
            d10 = xi_fr(pnx_fcw, d8 * ((double)((float *)esi)[-1]));
            l_50.f_0 = (uint32_t)cow_f2bits((double)((float)d8));
            l_54.f_0 = (uintptr_t)(&l_10);
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 + d9) * ((double)g_1032ab98));
            l_28.f_0 = (float)((float)((double)((float)d11)));
            d12 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)xi_as_f32((uint32_t)arg_0x14)));
            l_34 = (float)((float)((double)((float)d12)));
            d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * ((double)((float *)esi)[-1])) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x14)) * ((double)(*((float *)esi))))) * ((double)g_1032ab98));
            l_24 = (float)((float)((double)((float)d13)));
            *out_eax = (uintptr_t)(&l_10);
            t14 = ((struct o_100013c0_t3 *)(XI_AT(-88) SkyDome_ScaleColorBytes((struct o_1000c900_v111 *)ebx, (struct o_100013c0_t3 *)(&l_10), (*out_edx), 0u, xi_as_f32(cow_f2bits((double)((float)d8))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx)));
            t15 = arg_0x8;
            arg_0x10 = t14->f_0;
            l_50.f_0 = t15;
            l_54.f_0 = (uintptr_t)(&l_c);
            *out_eax = (uintptr_t)(&l_c);
            *out_edx = t15;
            t16 = ((struct o_10001520_v178 *)(XI_AT(-88) SkyDome_ScaleColorBytes((struct o_1000c900_v111 *)((struct o_10001520_v178 *)edi), (struct o_100013c0_t3 *)(&l_c), (*out_edx), 0u, xi_as_f32((uint32_t)t15), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx)));
            t17 = (uint32_t)(*out_edx);
            l_50.f_0 = (uintptr_t)t16;
            *out_ebx = ebx;
            SkyDome_AddBytes((struct o_1003e1d0_0 *)(&arg_at_10), (struct o_1000c900_v111 *)t16);
            t18 = 0u;
            t19 = *(uint32_t *)&l_34;
            l_50.f_0 = t19;
            l_54.f_0 = (uintptr_t)(&l_8);
            t20 = ((struct o_10005a40_v6146 *)(XI_AT(-88) SkyDome_ScaleColorBytes((struct o_1000c900_v111 *)ebx, (struct o_100013c0_t3 *)(&l_8), (*out_edx), 0u, xi_as_f32((uint32_t)t19), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx)));
            t21 = arg_0x14;
            l_50.f_0 = t21;
            l_54.f_0 = (uintptr_t)(&l_4);
            l_3c = t20->f_0;
            *out_eax = t20->f_0;
            *out_edx = (uintptr_t)(&l_4);
            t22 = t20->f_0;
            t23 = ((struct o_10001520_v178 *)(XI_AT(-88) SkyDome_ScaleColorBytes((struct o_1000c900_v111 *)((struct o_10001520_v178 *)edi), (struct o_100013c0_t3 *)(&l_4), (*out_edx), 0u, xi_as_f32((uint32_t)t21), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx)));
            t24 = (uint32_t)(*out_edx);
            l_50.f_0 = (uintptr_t)t23;
            *out_ebx = ebx;
            SkyDome_AddBytes((struct o_1003e1d0_0 *)(&l_3c), (struct o_1000c900_v111 *)t23);
            t25 = (uint32_t)(*out_edx);
            d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos((double)l_28.f_0)) * ((double)arg_0x4));
            arg_0x8 = xi_as_u32((float)((float)d26));
            d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((double)l_28.f_0)) * ((double)arg_0x4));
            l_34 = (float)((float)((double)((float)(-d27))));
            d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos((double)l_24)) * ((double)arg_0x4));
            arg_0x14 = xi_as_u32((float)((float)d28));
            d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((double)l_24)) * ((double)arg_0x4));
            l_30.f_0 = (float)((float)((double)((float)(-d29))));
            t30 = l_18.f_0;
            l_50.f_0 = t30;
            *out_eax = t30;
            *out_edx = t25;
            t31 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003d640_21 *)(*out_ecx)), t30, out_ecx);
            t32 = (*out_edx);
            t33 = ((struct o_1003d640_v214 *)(XI_AT(-80) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bba0, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t34 = *(uint32_t *)&l_34;
            t35 = (uint32_t)arg_0x8;
            t33->f_0 = 0u;
            t33->f_4 = t34;
            t33->f_8 = t35;
            t36 = (uint32_t)arg_0x10;
            t37 = *(uint32_t *)&l_30.f_0;
            t33->f_c = t36;
            t38 = (uint32_t)arg_0x14;
            t33->f_10 = 0u;
            t33->f_14 = t37;
            t33->f_18 = t38;
            t39 = l_3c;
            t33->f_1c = t39;
            *(uint32_t *)&l_24 = 1u;
            if (((int32_t)arg3) <= 1)
            {
                eax = (uintptr_t)(&t33->a_20[0]);
            }
            else
            {
                eax = (uintptr_t)(&t33->a_20[0]);
            E_1003d81c:;
                ecx = 1u;
                loc_24 = 1u;
            L_1003d820:;
            E_1003d820:;
                t40 = *(uint32_t *)&l_34;
                ((struct o_1003d640_v233 *)eax)->f_4 = t40;
                d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_24)) * ((double)g_10329d2c)) / ((double)((int32_t)arg3)));
                l_24 = (float)((float)((double)((float)d41)));
                d42 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * xi_fr(pnx_fcw, sin(d41)));
                ((struct o_1003d640_v233 *)eax)->f_0 = (float)((float)d42);
                *(uint32_t *)&l_24 = (uint32_t)((uint32_t)ecx + 1u);
                d43 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * xi_fr(pnx_fcw, cos((double)((float)d41))));
                ((struct o_1003d640_v233 *)eax)->f_8 = (float)((float)d43);
                t44 = arg_0x10;
                d45 = (double)xi_as_f32((uint32_t)arg_0x14);
                ((struct o_1003d640_v233 *)eax)->f_c = t44;
                t46 = *(uint32_t *)&l_30.f_0;
                ((struct o_1003d640_v233 *)eax)->f_10 = (float)((float)xi_fr(pnx_fcw, d45 * xi_fr(pnx_fcw, sin(d41))));
                d47 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x14)) * xi_fr(pnx_fcw, cos((double)((float)d41))));
                ((struct o_1003d640_v233 *)eax)->f_18 = (float)((float)d47);
                ((struct o_1003d640_v233 *)eax)->f_14 = t46;
                t48 = l_3c;
                ((struct o_1003d640_v233 *)eax)->f_1c = t48;
                if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg3))
                {
                    eax = (uintptr_t)((((struct o_1003d640_v233 *)eax) + (1)));
                    loc_24 = (uint32_t)ecx + 1u;
                    ecx = (uint32_t)ecx + 1u;
                    goto L_1003d820;
                }
                eax = (uintptr_t)((((struct o_1003d640_v233 *)eax) + (1)));
            E_1003d88b:;
            }
        E_1003d88d:;
            t49 = *(uint32_t *)&l_34;
            t50 = (uint32_t)arg_0x8;
            ((struct o_1003d640_v260 *)eax)->f_0_4 = 0u;
            ((struct o_1003d640_v260 *)eax)->a_0_32[0].f_4 = t49;
            ((struct o_1003d640_v260 *)eax)->f_8_4 = t50;
            t51 = arg_0x10;
            t52 = *(uint32_t *)&l_30.f_0;
            ((struct o_1003d640_v260 *)eax)->a_0_32[0].f_c = t51;
            t53 = (uint32_t)arg_0x14;
            ((struct o_1003d640_v260 *)eax)->f_10_4 = 0u;
            ((struct o_1003d640_v260 *)eax)->a_0_32[0].f_14 = t52;
            ((struct o_1003d640_v260 *)eax)->f_18_4 = t53;
            t54 = l_3c;
            ((struct o_1003d640_v260 *)eax)->a_0_32[0].f_1c = t54;
            *out_edx = t54;
            DynVB_Unlock((struct o_1003e6b0_v181 *)((struct o_1003d640_21 *)(*out_ecx)));
            t55 = (*out_edx);
            if (((int32_t)g_1065cb08) <= 20)
            {
                edx = t55;
            E_1003d8f4:;
                g_1065cb08 = (uint32_t)(g_1065cb08 + 1u);
            }
            else
            {
                edx = t55;
            E_1003d8da:;
                l_50.f_0 = 0xffffffffu;
                l_54.f_0 = 0u;
                l_58.f_0 = 5u;
                l_5c.f_0 = (uint32_t)(arg3 * 2u);
                l_60.f_0 = 0u;
                *out_edx = edx;
                {
                    l_50.f_0 = 0xffffffffu;
                    (XI_AT(-100) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bba0, 0u, 0u, arg3 * 2u, 5u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
                }
                t56 = (*out_edx);
                edx = t56;
            }
        E_1003d8fa:;
            t57 = l_20;
            t58 = l_38.f_0;
            t59 = l_20;
            arg_0x8 = t57;
            if (((int32_t)t59) < ((int32_t)t58))
            {
                eax = t57;
                loc_38 = l_38.f_0;
                loc_18 = l_18.f_0;
                loc_2c_f = (double)l_2c.f_0;
                goto L_1003d6b5;
            }
            ecx = t58;
        E_1003d90e:;
            edi = l_14.f_0;
        }
    E_1003d912:;
        t60 = (uint32_t)l_1c.f_0 - 1u;
        t61 = l_1c.f_0;
        l_1c.f_0 = t60;
        if (t61 != 1u)
        {
            eax = t60;
            ebx = (uint32_t)ebx + 4u;
            esi = (uint32_t)esi + 4u;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_14 = l_14.f_0;
            loc_1c = t60;
            goto L_1003d66f;
        }
    E_1003d927:;
        ebx = l_44.f_0;
        esi = l_48.f_0;
        edi = l_4c.f_0;
        loc_40 = l_40.f_0;
    }
E_1003d92a:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_40;
    return;
}

#undef free_ftol_10311c6c
#undef arg_at_10
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sky_dome_draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a10) sky_dome_draw(((a0) == 0x1003d655u ? 1u : (a0) == 0x1003d66fu ? 2u : (a0) == 0x1003d689u ? 3u : (a0) == 0x1003d695u ? 4u : (a0) == 0x1003d6a3u ? 5u : (a0) == 0x1003d6b5u ? 6u : (a0) == 0x1003d81cu ? 7u : (a0) == 0x1003d820u ? 8u : (a0) == 0x1003d88bu ? 9u : (a0) == 0x1003d88du ? 10u : (a0) == 0x1003d8dau ? 11u : (a0) == 0x1003d8f4u ? 12u : (a0) == 0x1003d8fau ? 13u : (a0) == 0x1003d90eu ? 14u : (a0) == 0x1003d912u ? 15u : (a0) == 0x1003d927u ? 16u : (a0) == 0x1003d92au ? 17u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (void *)(uintptr_t)(a9), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
