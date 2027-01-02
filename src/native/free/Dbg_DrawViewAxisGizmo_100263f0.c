/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100263f0 */
#define XI_TYPED
#include "Dbg_DrawViewAxisGizmo_100263f0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetScale_10027b30.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

uint32_t Dbg_DrawViewAxisGizmo(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10002760_0 l_c0;
    struct x_YmMcb l_80;
    struct o_10002760_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_fc.f_0 = 0u;
    l_100.f_0 = 0x1cu;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_104.f_0 = t1;
    XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x1cu, (uintptr_t)0u);
    l_fc.f_0 = 0u;
    l_100.f_0 = 0x89u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_104.f_0 = t2;
    XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x89u, (uintptr_t)0u);
    l_fc.f_0 = 2u;
    l_100.f_0 = 1u;
    l_104.f_0 = 0u;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_108.f_0 = t3;
    XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    l_fc.f_0 = 0u;
    l_100.f_0 = 2u;
    l_104.f_0 = 0u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_108.f_0 = t4;
    XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    l_fc.f_0 = 2u;
    l_100.f_0 = 4u;
    l_104.f_0 = 0u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_108.f_0 = t5;
    XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    l_fc.f_0 = 0u;
    l_100.f_0 = 5u;
    l_104.f_0 = 0u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_108.f_0 = t6;
    XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    l_fc.f_0 = 1u;
    l_100.f_0 = 1u;
    l_104.f_0 = 1u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_108.f_0 = t7;
    XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    l_fc.f_0 = 1u;
    l_100.f_0 = 4u;
    l_104.f_0 = 1u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_108.f_0 = t8;
    *out_eax = t8;
    *out_edx = g_1045666c;
    t9 = g_1045666c;
    t10 = XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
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
        t14 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t16 = (uint32_t)(MathVector_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), pnx_callee_eax);
    }
    l_fc.f_0 = (uintptr_t)(&l_40);
    l_100.f_0 = 0x100u;
    l_cc.f_0 = 0x3f800000u;
    l_c8.f_0 = 0x3f800000u;
    l_c4.f_0 = 0x3f800000u;
    *out_edx = (uintptr_t)(&l_40);
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), 0u);
    t17 = (*out_edx);
    l_fc.f_0 = (uintptr_t)(&l_c0);
    l_100.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = t17;
    t18 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_c0), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (uint32_t)(XI_AT(-252) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&l_c0), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax));
    t21 = (*out_edx);
    l_d8.f_0 = 0u;
    l_fc.f_0 = (uintptr_t)(&l_d8);
    l_d4.f_0 = 0u;
    l_d0.f_0 = 0xc0800000u;
    t22 = (uint32_t)(XI_AT(-256) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_c0), (struct o_10003890_v392 *)(&l_d8), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    l_fc.f_0 = (uintptr_t)(&l_cc);
    *out_edx = (uintptr_t)(&l_cc);
    KzObject_SetScale((struct o_10027b30_0 *)(&l_80), (struct o_1000d950_0 *)(&l_cc));
    t23 = (*out_edx);
    l_fc.f_0 = (uintptr_t)(&l_d8);
    *out_eax = (uintptr_t)(&l_d8);
    *out_edx = t23;
    t24 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_80), (struct o_10027cf0_1 *)(&l_d8));
    t25 = (*out_edx);
    l_fc.f_0 = (uintptr_t)(&l_80);
    l_100.f_0 = 0x100u;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_80), &reg_ecx, out_edx);
    l_f8.f_0 = 0u;
    l_f4.f_0 = 0u;
    l_f0.f_0 = 0u;
    l_e8.f_0 = 0x3f800000u;
    l_e4.f_0 = 0u;
    l_e0.f_0 = 0u;
    l_ec.f_0 = 0x80800000u;
    l_dc.f_0 = 0x80800000u;
    l_fc.f_0 = 0x42u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_100.f_0 = t26;
    *out_eax = t26;
    t27 = XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t26, (uintptr_t)0x42u);
    l_fc.f_0 = 0x10u;
    l_100.f_0 = (uintptr_t)(&l_f8);
    l_104.f_0 = 1u;
    l_108.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_f8);
    (XI_AT(-268) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_f8), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t28 = (*out_edx);
    l_e8.f_0 = 0u;
    l_ec.f_0 = 0x80008000u;
    l_dc.f_0 = 0x80008000u;
    l_e4.f_0 = 0x3f800000u;
    l_e0.f_0 = 0u;
    l_fc.f_0 = 0x42u;
    t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_100.f_0 = t29;
    *out_eax = t29;
    t30 = XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t29, (uintptr_t)0x42u);
    l_fc.f_0 = 0x10u;
    l_100.f_0 = (uintptr_t)(&l_f8);
    l_104.f_0 = 1u;
    l_108.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_f8);
    (XI_AT(-268) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_f8), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t31 = (*out_edx);
    l_e8.f_0 = 0u;
    l_ec.f_0 = 0x80000080u;
    l_dc.f_0 = 0x80000080u;
    l_e4.f_0 = 0u;
    l_e0.f_0 = 0x3f800000u;
    l_fc.f_0 = 0x42u;
    t32 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_100.f_0 = t32;
    *out_eax = t32;
    t33 = XI_CALL_AT(-248, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t32)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t32)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t32, (uintptr_t)0x42u);
    l_fc.f_0 = 0x10u;
    l_100.f_0 = (uintptr_t)(&l_f8);
    l_104.f_0 = 1u;
    l_108.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_f8);
    (XI_AT(-268) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&l_f8), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t34 = (*out_edx);
    l_fc.f_0 = (uintptr_t)(&l_40);
    l_100.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t34;
    t35 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), &reg_ecx, out_edx);
    t36 = (*out_edx);
    *out_edx = t36;
    MathVector_Nop();
    t37 = 0u;
    t38 = (*out_edx);
    *out_edx = t38;
    MathVector_Nop();
    t39 = 0u;
    t40 = (*out_edx);
    *out_edx = t40;
    MathVector_Nop();
    t41 = 0u;
    t42 = (*out_edx);
    *out_edx = t42;
    return t41;
}

#undef l_100
#undef l_104
#undef l_108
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
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dbg_DrawViewAxisGizmo(a0, a1, a2) (XI_SP(a0) Dbg_DrawViewAxisGizmo((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
