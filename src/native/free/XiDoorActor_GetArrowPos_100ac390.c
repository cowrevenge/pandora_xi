/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac390 */
#define XI_TYPED
#include "XiDoorActor_GetArrowPos_100ac390.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "app_get_view_matrix_10015220.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_set_identity_100279b0.h"
#include "project_world_to_screen_100276f0.h"

uint32_t XiDoorActor_GetArrowPos(uint32_t pnx_entry, struct o_10083b40_1 *self, struct o_100ac390_2 *arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10003890_v407 l_c0;
    struct o_10002760_0 l_80;
    struct o_10002760_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d39;
    uint32_t eax;
    uintptr_t edx;
    struct o_10083b40_v242 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_100ac493;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_100ac4b8;
        default:
            break;
    }
    l_c4.f_0 = in_esi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-196, (uintptr_t)t1->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_c8.f_0 = t2;
    l_cc.f_0 = (uintptr_t)arg1;
    *out_edx = t4;
    t5 = fn_10026e90((struct o_10026e90_0 *)arg1, (struct o_10026e90_1 *)t2, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (MathVector_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&l_80);
    l_cc.f_0 = 2u;
    t13 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_80), 0u);
    l_c8.f_0 = (uintptr_t)(&l_40);
    l_cc.f_0 = 0x100u;
    *out_edx = (uintptr_t)(&l_40);
    t14 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), 0u);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = matrix44_set_identity(&l_c0);
    t17 = (*out_edx);
    l_c8.f_0 = (uintptr_t)arg1;
    *out_edx = t17;
    t18 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_c0), (struct o_10027cf0_1 *)arg1);
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (app_get_view_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (*out_edx);
    l_c8.f_0 = t21;
    l_cc.f_0 = 2u;
    *out_edx = t22;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, t21, out_ecx, out_edx);
    t23 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&l_c0);
    l_cc.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = t23;
    t24 = g_1045666c;
    t25 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)t24, 0x100u, (uintptr_t)(&l_c0), out_ecx, out_edx);
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    l_c8.f_0 = 0x3f800000u;
    l_cc.f_0 = 0u;
    l_d0.f_0 = 0u;
    l_d4.f_0 = 0u;
    l_d8.f_0 = (uintptr_t)arg1;
    *out_ecx = t26;
    *out_edx = t27;
    t28 = XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)arg1, 0u, 0u, 0u, 0x3f800000u);
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    l_dc.f_0 = (uintptr_t)arg1;
    l_e0.f_0 = (uintptr_t)arg1;
    *out_ecx = t29;
    *out_edx = t30;
    t31 = ((XI_AT(-228) project_world_to_screen((uintptr_t)arg1, (uintptr_t)arg1, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    l_e4.f_0 = (uintptr_t)arg1;
    *out_edx = t33;
    t34 = Gfx_NdcToScreen((struct o_10021280_v129 *)arg1, pnx_st, pnx_top, pnx_fcw);
    t35 = (uint32_t)(*out_edx);
    l_c8.f_0 = (uintptr_t)(&l_80);
    l_cc.f_0 = 2u;
    t36 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, (uintptr_t)(&l_80), out_ecx, out_edx);
    l_c8.f_0 = (uintptr_t)(&l_40);
    l_cc.f_0 = 0x100u;
    *out_edx = (uintptr_t)(&l_40);
    t37 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), out_ecx, out_edx);
    t38 = (*out_edx);
    d39 = (double)arg1->f_c;
    if (!(d39 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t37 & 0xffff0000u) | ((uint16_t)xi_fsw(d39, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        edx = t38;
        goto L_100ac4b8;
    }
    eax = ((uint32_t)t37 & 0xffff0000u) | ((uint16_t)xi_fsw(d39, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    edx = t38;
E_100ac493:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t40 = 0u;
    t41 = (*out_edx);
    *out_edx = t41;
    MathVector_Nop();
    t42 = 0u;
    t43 = (*out_edx);
    *out_edx = t43;
    MathVector_Nop();
    t44 = 0u;
    t45 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t45;
    return t44 & 0xffffff00u;
L_100ac4b8:;
E_100ac4b8:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t46 = 0u;
    t47 = (*out_edx);
    *out_edx = t47;
    MathVector_Nop();
    t48 = 0u;
    t49 = (*out_edx);
    *out_edx = t49;
    MathVector_Nop();
    t50 = 0u;
    t51 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t51;
    return (t50 & 0xffffff00u) | 1u;
}

#undef l_40
#undef l_80
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetArrowPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) XiDoorActor_GetArrowPos(((a0) == 0x100ac493u ? 1u : (a0) == 0x100ac4b8u ? 2u : 0u), (struct o_10083b40_1 *)(uintptr_t)(a1), (struct o_100ac390_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
