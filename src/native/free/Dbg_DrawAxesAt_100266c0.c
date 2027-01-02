/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100266c0 */
#define XI_TYPED
#include "Dbg_DrawAxesAt_100266c0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t Dbg_DrawAxesAt(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10003890_v407 l_c0;
    struct o_10002760_0 l_80;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    l_e4.f_0 = (uintptr_t)(&l_80);
    l_e8.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t5;
    t6 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_80), 0u);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    t8 = matrix44_set_identity(&l_c0);
    t9 = (uint32_t)(*out_edx);
    l_e4.f_0 = arg1;
    t10 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_c0), (struct o_10027cf0_1 *)arg1);
    l_e4.f_0 = (uintptr_t)(&l_c0);
    l_e8.f_0 = 0x100u;
    *out_edx = (uintptr_t)(&l_c0);
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_c0), &reg_ecx, out_edx);
    t11 = (*out_edx);
    l_e0.f_0 = 0u;
    l_d4.f_0 = 0x80800000u;
    l_c4.f_0 = 0x80800000u;
    l_dc.f_0 = 0u;
    l_d8.f_0 = 0u;
    l_d0.f_0 = 0x3f800000u;
    l_cc.f_0 = 0u;
    l_c8.f_0 = 0u;
    l_e4.f_0 = 0x42u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_e8.f_0 = t12;
    *out_eax = t12;
    t13 = XI_CALL_AT(-224, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)0x42u);
    l_e4.f_0 = 0x10u;
    l_e8.f_0 = (uintptr_t)(&l_e0);
    l_ec.f_0 = 1u;
    l_f0.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_e0);
    (XI_AT(-244) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_e0), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t14 = (*out_edx);
    l_d0.f_0 = 0u;
    l_d4.f_0 = 0x80008000u;
    l_c4.f_0 = 0x80008000u;
    l_cc.f_0 = 0x3f800000u;
    l_c8.f_0 = 0u;
    l_e4.f_0 = 0x42u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_e8.f_0 = t15;
    *out_eax = t15;
    t16 = XI_CALL_AT(-224, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t15, (uintptr_t)0x42u);
    l_e4.f_0 = 0x10u;
    l_e8.f_0 = (uintptr_t)(&l_e0);
    l_ec.f_0 = 1u;
    l_f0.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_e0);
    (XI_AT(-244) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_e0), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t17 = (*out_edx);
    l_d0.f_0 = 0u;
    l_d4.f_0 = 0x80000080u;
    l_c4.f_0 = 0x80000080u;
    l_cc.f_0 = 0u;
    l_c8.f_0 = 0x3f800000u;
    l_e4.f_0 = 0x42u;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_e8.f_0 = t18;
    *out_eax = t18;
    t19 = XI_CALL_AT(-224, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t18, (uintptr_t)0x42u);
    l_e4.f_0 = 0x10u;
    l_e8.f_0 = (uintptr_t)(&l_e0);
    l_ec.f_0 = 1u;
    l_f0.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_e0);
    (XI_AT(-244) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_e0), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t20 = (*out_edx);
    l_e4.f_0 = (uintptr_t)(&l_80);
    l_e8.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t20;
    t21 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_80), &reg_ecx, out_edx);
    t22 = (*out_edx);
    *out_edx = t22;
    MathVector_Nop();
    t23 = 0u;
    t24 = (*out_edx);
    *out_edx = t24;
    MathVector_Nop();
    t25 = 0u;
    t26 = (*out_edx);
    *out_edx = t26;
    MathVector_Nop();
    t27 = 0u;
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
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
#undef l_ec
#undef l_f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dbg_DrawAxesAt(a0, a1, a2, a3, a4) (XI_SP(a2) Dbg_DrawAxesAt((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
