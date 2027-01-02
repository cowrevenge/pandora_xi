/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4ce0 */
#define XI_TYPED
#include "XiModelActor_GetArrowPos_100c4ce0.h"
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
#include "vec3_add_in_place_10026ef0.h"

uint32_t XiModelActor_GetArrowPos(uint32_t pnx_entry, struct o_100c4ce0_1 *self, struct o_100ac390_2 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10003890_v407 l_c0;
    struct o_10002760_0 l_80;
    struct o_10002760_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d42;
    uint32_t eax;
    uintptr_t edx;
    struct o_10083b40_v242 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100c4dfb;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100c4e20;
        default:
            break;
    }
    l_c4.f_0 = in_esi;
    l_c8.f_0 = in_edi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-200, (uintptr_t)t1->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_cc.f_0 = t2;
    l_d0.f_0 = (uintptr_t)arg1;
    *out_ecx = t3;
    *out_edx = t4;
    t5 = fn_10026e90((struct o_10026e90_0 *)arg1, (struct o_10026e90_1 *)t2, out_edx);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    l_d4.f_0 = (uintptr_t)(&self->p_754);
    l_d8.f_0 = (uintptr_t)arg1;
    *out_edx = t7;
    vec3_add_in_place((struct o_10026ef0_0 *)arg1, (struct o_10026ef0_0 *)(&self->p_754));
    t8 = 0u;
    t9 = (*out_edx);
    *(uint32_t *)&arg1->f_c = 0x3f800000u;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (MathVector_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_cc.f_0 = (uintptr_t)(&l_80);
    l_d0.f_0 = 2u;
    t16 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_80), 0u);
    l_cc.f_0 = (uintptr_t)(&l_40);
    l_d0.f_0 = 0x100u;
    *out_edx = (uintptr_t)(&l_40);
    t17 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = matrix44_set_identity(&l_c0);
    t20 = (*out_edx);
    l_cc.f_0 = (uintptr_t)arg1;
    *out_edx = t20;
    t21 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_c0), (struct o_10027cf0_1 *)arg1);
    t22 = (uint32_t)(*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (app_get_view_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    l_cc.f_0 = t24;
    l_d0.f_0 = 2u;
    *out_edx = t25;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, t24, out_ecx, out_edx);
    t26 = (*out_edx);
    l_cc.f_0 = (uintptr_t)(&l_c0);
    l_d0.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = t26;
    t27 = g_1045666c;
    t28 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)t27, 0x100u, (uintptr_t)(&l_c0), out_ecx, out_edx);
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    l_cc.f_0 = 0x3f800000u;
    l_d0.f_0 = 0u;
    l_d4.f_0 = 0u;
    l_d8.f_0 = 0u;
    l_dc.f_0 = (uintptr_t)arg1;
    *out_ecx = t29;
    *out_edx = t30;
    t31 = XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)arg1, 0u, 0u, 0u, 0x3f800000u);
    t32 = (uint32_t)(*out_ecx);
    t33 = (*out_edx);
    l_e0.f_0 = (uintptr_t)arg1;
    l_e4.f_0 = (uintptr_t)arg1;
    *out_ecx = t32;
    *out_edx = t33;
    t34 = ((XI_AT(-232) project_world_to_screen((uintptr_t)arg1, (uintptr_t)arg1, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t35 = (uint32_t)(*out_ecx);
    t36 = (uint32_t)(*out_edx);
    l_e8.f_0 = (uintptr_t)arg1;
    *out_edx = t36;
    t37 = Gfx_NdcToScreen((struct o_10021280_v129 *)arg1, pnx_st, pnx_top, pnx_fcw);
    t38 = (uint32_t)(*out_edx);
    l_cc.f_0 = (uintptr_t)(&l_80);
    l_d0.f_0 = 2u;
    t39 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, (uintptr_t)(&l_80), out_ecx, out_edx);
    l_cc.f_0 = (uintptr_t)(&l_40);
    l_d0.f_0 = 0x100u;
    *out_edx = (uintptr_t)(&l_40);
    t40 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), out_ecx, out_edx);
    t41 = (*out_edx);
    d42 = (double)arg1->f_c;
    if (!(d42 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t40 & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        edx = t41;
        goto L_100c4e20;
    }
    eax = ((uint32_t)t40 & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    edx = t41;
E_100c4dfb:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t43 = 0u;
    t44 = (*out_edx);
    *out_edx = t44;
    MathVector_Nop();
    t45 = 0u;
    t46 = (*out_edx);
    *out_edx = t46;
    MathVector_Nop();
    t47 = 0u;
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t48;
    return t47 & 0xffffff00u;
L_100c4e20:;
E_100c4e20:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t49 = 0u;
    t50 = (*out_edx);
    *out_edx = t50;
    MathVector_Nop();
    t51 = 0u;
    t52 = (*out_edx);
    *out_edx = t52;
    MathVector_Nop();
    t53 = 0u;
    t54 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t54;
    return (t53 & 0xffffff00u) | 1u;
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
#undef l_e8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_GetArrowPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) XiModelActor_GetArrowPos(((a0) == 0x100c4dfbu ? 1u : (a0) == 0x100c4e20u ? 2u : 0u), (struct o_100c4ce0_1 *)(uintptr_t)(a1), (struct o_100ac390_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
