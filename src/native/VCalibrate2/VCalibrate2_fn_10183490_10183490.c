/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10183490 */
#define XI_TYPED
#include "VCalibrate2_fn_10183490_10183490.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "VisibleCheck_10181bb0.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10183490(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, struct o_10183490_3 *arg2, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_n22298 **)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_n22298 *l_8c;
    uint32_t l_88;
    uint32_t l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    double d4;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uintptr_t loc_a0;
    uintptr_t loc_a8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_101834b9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            goto E_101834df;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            goto E_101834e7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1018354b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10183559;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10183564;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a0 = l_a0.f_0;
            goto E_10183567;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1018357d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183595;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            goto E_101835ad;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            goto E_101835b8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101835cb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            goto E_101835e1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101835e4;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101835ed;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101835f4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101835f8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183611;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a0 = l_a0.f_0;
            goto E_10183628;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_1018363f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183649;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_1018365c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183670;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183675;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183691;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101836a8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101836b8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101836be;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            goto E_101836d9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101836ee;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101836fb;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183715;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_1018372c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_1018373a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10183746;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183749;
        default:
            break;
    }
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_ebp;
    l_98.f_0 = in_esi;
    l_9c.f_0 = in_edi;
    l_a0.f_0 = self + 0x38e5cu;
    l_a4.f_0 = arg1;
    l_a8.f_0 = (uintptr_t)(&l_80);
    l_8c = (struct o_n22298 *)self;
    XI_CALL_AT(-156, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_80), (uintptr_t)arg1, (uintptr_t)(self + 0x38e5cu));
E_101834b9:;
    esi = (uintptr_t)(&l_80);
    edi = (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40));
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_a0.f_0 = (uintptr_t)(&arg2->p_70);
    l_a4.f_0 = (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40));
    *out_edx = (uintptr_t)(&arg2->p_70);
    t1 = (XI_AT(-168) VisibleCheck((uintptr_t)(&arg2->p_70), (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40)), (*out_ebx), (*out_edi), (*out_esi), 0u, (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101834df:;
    if (eax == 0)
    {
    E_101834e7:;
        esi = arg1;
        edi = (uintptr_t)(&l_80);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_a0.f_0 = (uintptr_t)(&l_80);
        d3 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_30)->f_0) + ((double)arg2->f_e0));
        l_a4.f_0 = 0x100u;
        ((struct o_10005a40_v6653 *)&l_80.p_30)->f_0 = (float)((float)((double)((float)d3)));
        d4 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_34)->f_0) + ((double)arg2->f_e4));
        ((struct o_10005a40_v6653 *)&l_80.p_34)->f_0 = (float)((float)((double)((float)d4)));
        d5 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_38)->f_0) + ((double)arg2->f_e8));
        ((struct o_10005a40_v6653 *)&l_80.p_38)->f_0 = (float)((float)((double)((float)d5)));
        d6 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_3c)->f_0) + ((double)arg2->f_ec));
        ((struct o_10005a40_v6653 *)&l_80.p_3c)->f_0 = (float)((float)((double)((float)d6)));
        *out_eax = eax;
        t7 = g_1045666c;
        t8 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)t7, 0x100u, (uintptr_t)(&l_80), out_ecx, out_edx);
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
    E_1018354b:;
        if (l_8c->f_39598 == 0u)
        {
            edx = (uintptr_t)l_8c;
        E_10183559:;
            l_a0.f_0 = g_1065c4d0;
            scenery_set_depth_bias(g_1065c4d0, out_ecx, out_edx);
        E_10183564:;
        }
    E_10183567:;
        t10 = arg2->f_20;
        l_a0.f_0 = t10;
        t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_a4.f_0 = t11;
        XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)t10);
    E_1018357d:;
        l_a0.f_0 = 1u;
        l_a4.f_0 = 0xdu;
        l_a8.f_0 = 0u;
        t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_ac.f_0 = t12;
        XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
    E_10183595:;
        l_a0.f_0 = 1u;
        l_a4.f_0 = 0xeu;
        l_a8.f_0 = 0u;
        t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_ac.f_0 = t13;
        *out_edx = g_1045666c;
        t14 = ((struct o_10003890_t3 *)t13)->f_0;
        t15 = g_1045666c;
        XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)t14)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)1u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
    E_101835ad:;
        if (arg2->f_60 != 0u)
        {
            ebp = arg2->f_60;
        E_101835b8:;
            l_88 = 0u;
            if (((int32_t)arg2->f_44) <= 0)
            {
                goto L_1018372c;
            }
            ebx = 0xffffffffu;
            loc_88 = 0u;
        L_101835cb:;
        E_101835cb:;
            l_84 = 0u;
            if (((int32_t)((struct o_10005a40_v7900 *)ebp)->f_0) > 0)
            {
                esi = ((struct o_10005a40_v7900 *)ebp)->f_4;
            E_101835e1:;
                esi = (uint32_t)esi + 0x28u;
                loc_84 = 0u;
            L_101835e4:;
            E_101835e4:;
                if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
                {
                E_101835ed:;
                    if (((uint32_t *)esi)[-9] == 0u)
                    {
                    E_10183670:;
                        if (ebx != 1u)
                        {
                        E_10183675:;
                            l_a0.f_0 = 2u;
                            l_a4.f_0 = 1u;
                            l_a8.f_0 = 0u;
                            t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t24;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
                        E_10183691:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 2u;
                            l_a8.f_0 = 0u;
                            t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t25;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)1u);
                            ebx = 1u;
                            loc_88 = l_88;
                            loc_84 = l_84;
                        }
                    E_101836a8:;
                        l_a0.f_0 = 0u;
                        l_a4.f_0 = 0u;
                        t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_a8.f_0 = t26;
                        eax = t26;
                        ecx = ((struct o_10003890_t3 *)t26)->f_0;
                        edx = g_1045666c;
                        loc_a8 = t26;
                        loc_a0 = 0u;
                    }
                    else
                    {
                    E_101835f4:;
                        if (ebx != 0)
                        {
                        E_101835f8:;
                            l_a0.f_0 = 5u;
                            l_a4.f_0 = 1u;
                            l_a8.f_0 = 0u;
                            t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t18;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
                        E_10183611:;
                            l_a0.f_0 = 2u;
                            l_a4.f_0 = 2u;
                            l_a8.f_0 = 0u;
                            t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t19;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
                        E_10183628:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 3u;
                            l_a8.f_0 = 0u;
                            t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t20;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
                            ebx = 0u;
                            loc_88 = l_88;
                            loc_84 = l_84;
                        }
                    E_1018363f:;
                        if (((struct o_1009d0f0_v630 **)esi)[-9]->f_40 == 0)
                        {
                            eax = (uintptr_t)((struct o_1009d0f0_v630 **)esi)[-9];
                        E_1018365c:;
                            t22 = ((struct o_100d2f40_1 *)eax)->f_44;
                            l_a0.f_0 = t22;
                            l_a4.f_0 = 0u;
                            t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_a8.f_0 = t23;
                            eax = t22;
                            ecx = ((struct o_10003890_t3 *)t23)->f_0;
                            edx = t23;
                            loc_a8 = t23;
                            loc_a0 = t22;
                        }
                        else
                        {
                            ecx = ((struct o_1009d0f0_v630 **)esi)[-9]->f_40;
                        E_10183649:;
                            l_a0.f_0 = ecx;
                            l_a4.f_0 = 0u;
                            t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_a8.f_0 = t21;
                            eax = ecx;
                            edx = t21;
                            loc_a8 = t21;
                            loc_a0 = ecx;
                            ecx = ((struct o_10003890_t3 *)t21)->f_0;
                        }
                    }
                E_101836b8:;
                    XI_CALL_AT(-156, (uintptr_t)((struct o_100255c0_v205 *)ecx)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100255c0_v205 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)loc_a8, (uintptr_t)0u, (uintptr_t)loc_a0);
                E_101836be:;
                    t27 = arg2->f_24;
                    l_a0.f_0 = t27;
                    l_a4.f_0 = ((struct o_10005a40_v6146 *)esi)->f_0;
                    l_a8.f_0 = 0u;
                    t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_ac.f_0 = t28;
                    *out_edx = ((struct o_10005a40_v6146 *)esi)->f_0;
                    t29 = ((struct o_10005a40_v6146 *)esi)->f_0;
                    XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)t27);
                    t30 = (*out_edx);
                    edx = t30;
                E_101836d9:;
                    t31 = ((uintptr_t *)esi)[-4];
                    l_a0.f_0 = t31;
                    l_a4.f_0 = 0u;
                    t32 = arg2->f_2c;
                    l_a8.f_0 = t32;
                    *out_ebx = ebx;
                    (XI_AT(-172) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, t32, 0u, t31, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                E_101836ee:;
                    t33 = ((uint32_t *)esi)[-4];
                    l_8c->f_38d48 = (uint32_t)(t33 + l_8c->f_38d48);
                    edx = t33;
                    loc_88 = l_88;
                    loc_84 = l_84;
                }
            E_101836fb:;
                l_84 = (uint32_t)(loc_84 + 1u);
                if (((int32_t)(loc_84 + 1u)) < ((int32_t)(*((uint32_t *)ebp))))
                {
                    esi = (uint32_t)esi + 0xc0u;
                    loc_84 = loc_84 + 1u;
                    goto L_101835e4;
                }
            }
        E_10183715:;
            l_88 = (uint32_t)(loc_88 + 1u);
            if (((int32_t)(loc_88 + 1u)) < ((int32_t)arg2->f_44))
            {
                ebp = (uint32_t)ebp + 0x24u;
                loc_88 = loc_88 + 1u;
                goto L_101835cb;
            }
            ecx = arg2->f_44;
        L_1018372c:;
        E_1018372c:;
            if (l_8c->f_39598 == 0u)
            {
                eax = (uintptr_t)l_8c;
            E_1018373a:;
                l_a0.f_0 = g_10621c00;
                scenery_set_depth_bias(g_10621c00, out_ecx, out_edx);
            E_10183746:;
            }
        }
    }
E_10183749:;
    *out_ebx = l_90.f_0;
    *out_esi = l_98.f_0;
    *out_edi = l_9c.f_0;
    *out_ebp = l_94.f_0;
    return;
}

#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10183490(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) VCalibrate2_fn_10183490(((a0) == 0x101834b9u ? 1u : (a0) == 0x101834dfu ? 2u : (a0) == 0x101834e7u ? 3u : (a0) == 0x1018354bu ? 4u : (a0) == 0x10183559u ? 5u : (a0) == 0x10183564u ? 6u : (a0) == 0x10183567u ? 7u : (a0) == 0x1018357du ? 8u : (a0) == 0x10183595u ? 9u : (a0) == 0x101835adu ? 10u : (a0) == 0x101835b8u ? 11u : (a0) == 0x101835cbu ? 12u : (a0) == 0x101835e1u ? 13u : (a0) == 0x101835e4u ? 14u : (a0) == 0x101835edu ? 15u : (a0) == 0x101835f4u ? 16u : (a0) == 0x101835f8u ? 17u : (a0) == 0x10183611u ? 18u : (a0) == 0x10183628u ? 19u : (a0) == 0x1018363fu ? 20u : (a0) == 0x10183649u ? 21u : (a0) == 0x1018365cu ? 22u : (a0) == 0x10183670u ? 23u : (a0) == 0x10183675u ? 24u : (a0) == 0x10183691u ? 25u : (a0) == 0x101836a8u ? 26u : (a0) == 0x101836b8u ? 27u : (a0) == 0x101836beu ? 28u : (a0) == 0x101836d9u ? 29u : (a0) == 0x101836eeu ? 30u : (a0) == 0x101836fbu ? 31u : (a0) == 0x10183715u ? 32u : (a0) == 0x1018372cu ? 33u : (a0) == 0x1018373au ? 34u : (a0) == 0x10183746u ? 35u : (a0) == 0x10183749u ? 36u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10183490_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
