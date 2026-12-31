/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10020ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetOwnViewCamera_10020ba0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "config_get_value_10193850.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_add_10026fa0.h"

void YmCameraManager_GetOwnViewCamera(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xccu;
double d121;
    double d126;
    double d130;
    double d134;
    double d137;
    double d138;
    double d139;
    double d140;
    double d141;
    double d52;
    double d55;
    double d71;
    double d75;
    double d76;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    double loc_a4_f;
    uint32_t loc_ac;
    double loc_ac_f;
    uint32_t loc_b0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t135;
    uint32_t t136;
    uint32_t t14;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10020bb4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_10020bb4;
    case 0x10020bc3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_10020bc3;
    case 0x10020bfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10020bfa;
    case 0x10020c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020c0e;
    case 0x10020c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020c59;
    case 0x10020c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020c68;
    case 0x10020c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020c77;
    case 0x10020c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020c90;
    case 0x10020ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020ca4;
    case 0x10020cb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020cb0;
    case 0x10020cc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020cc7;
    case 0x10020cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020cde;
    case 0x10020ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020ce2;
    case 0x10020cf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020cf6;
    case 0x10020d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020d34;
    case 0x10020d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020d47;
    case 0x10020d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10020d4f;
    case 0x10020d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020d65;
    case 0x10020d8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020d8f;
    case 0x10020da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020da3;
    case 0x10020db3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020db3;
    case 0x10020dccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020dcc;
    case 0x10020dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020dd4;
    case 0x10020ddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020dde;
    case 0x10020de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020de4;
    case 0x10020e05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020e05;
    case 0x10020e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020e07;
    case 0x10020e16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); goto E_10020e16;
    case 0x10020e1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020e1e;
    case 0x10020e2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020e2f;
    case 0x10020e32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10020e32;
    case 0x10020e45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020e45;
    case 0x10020eb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020eb7;
    case 0x10020ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020ecb;
    case 0x10020edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020eda;
    case 0x10020ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020ee8;
    case 0x10020ef7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020ef7;
    case 0x10020f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_10020f05;
    case 0x10020f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020f39;
    case 0x10020f51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020f51;
    case 0x10020f59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10020f59;
    case 0x10020f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10020f76;
    case 0x10020f87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10020f87;
    case 0x10020f95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_10020f95;
    case 0x10020faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020faa;
    case 0x10020fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10020fb0;
    case 0x10021006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_10021006;
    case 0x10021014u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_10021014;
    case 0x10021025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_10021025;
    case 0x10021033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_10021033;
    case 0x100210a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_100210a6;
    default: break;
    }
E_10020ba0:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x10351220u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10351220u));
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_b0 = in_esi;
        goto L_100210a6;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10351220u));
E_10020bb4:
    if (arg1 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_b0 = in_esi;
        goto L_100210a6;
    }
E_10020bc3:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t2 = (TargetMenu_IsCommand76Or77Active((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st8(pnx_sp0 + (-166), (uint8_t)((uint8_t)t2));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-165), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (34))));
    if (t5 == 0u)
    {
        eax = t5;
        edx = t4;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t5;
E_10020bea:
        if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu & 1u))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu;
E_10020bf8:
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
E_10020bfa:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t6 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_edx);
    if ((uint8_t)ebx != 0u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
E_10020c0e:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
        t8 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-144)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t9 = (*out_edx);
        *out_edx = t9;
        (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144)))), 0u);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t11));
        *out_eax = t11;
        t12 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), t11, t11, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t14));
        *out_edx = t15;
        t16 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), XI_CAST(uint32_t *, t14));
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x1035123cu));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(arg2));
        *out_edx = t17;
        t18 = KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), arg2, 0x1035123cu, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = (MathVector_Nop(), 0u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10020c59:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t22 = (XiActor_GetGameStatus(arg1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
    if (t22 - 7u > 0x4cu)
    {
        eax = t22 - 7u;
        edx = t23;
        goto L_10020cb0;
    }
    eax = t22 - 7u;
    edx = t23;
E_10020c68:
    switch (eax)
    {
    case 0: case 26: case 37: case 40: case 41: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: goto L_10020c77;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 38: case 39: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: goto L_10020cb0;
    default: XI_TRAP(0x020c70u, "switch");
    }
    return;
L_10020c77: ;
E_10020c77:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(6u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    t27 = (*out_edx);
    xi_st8(pnx_sp0 + (-167), (uint8_t)((uint8_t)t26));
    if ((uint8_t)ebx == 0u)
    {
        edx = t27;
    }
    else
    {
        eax = t26;
E_10020c90:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
        t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(arg2));
        *out_edx = t31;
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t29, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_edx);
        edx = t32;
    }
E_10020ca4:
    t33 = xi_ld32(pnx_sp0 + (-156));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t33));
    eax = t33;
L_10020e32: ;
E_10020e32:
    if (xi_ld8(pnx_sp0 + (-167)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-167));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-167));
E_10020e45:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
        t80 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-144)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t81 = (*out_edx);
        *out_edx = t81;
        t82 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144)))), 0u);
        t83 = (*out_edx);
        t84 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t84));
        t85 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), t84, t84, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t86 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t86));
        *out_edx = t86;
        matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), t86, t86, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t87 = (*out_edx);
        t88 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t88));
        *out_eax = t88;
        t89 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), t88, t88, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t90 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t91 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t92 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t91));
        *out_edx = t92;
        KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), XI_CAST(uint32_t *, t91));
        t93 = (*out_ecx);
        t94 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10351248u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
        *out_edx = t94;
        t95 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-160))), 0x10351248u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t96 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(arg3));
        *out_edx = t96;
        t97 = KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-160)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t98 = (*out_edx);
        if ((uint8_t)ebx == 0u)
        {
            edx = t98;
        }
        else
        {
            eax = t97;
E_10020eb7:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t99 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
            t100 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t99) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            t101 = (*out_ecx);
            t102 = (*out_edx);
            xi_st32(pnx_sp0 + (-192), (uint32_t)(t100));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(arg2));
            *out_edx = t102;
            VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t100, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t103 = (*out_edx);
            edx = t103;
        }
E_10020ecb:
        t104 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t104));
        *out_eax = t104;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
        t105 = (MathVector_Nop(), 0u);
        eax = t105;
    }
E_10020eda:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t106 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t107 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t106) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    if ((uint8_t)t107 != 0u)
    {
        eax = t107;
        ecx = t108;
        edx = t109;
        goto L_10020f39;
    }
    eax = t107;
    edx = t109;
E_10020ee8:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t110 = CTkInputCtrl_GetTargetACTORwithCheck(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t111 = (*out_edx);
    if (t110 != 0u)
    {
        eax = t110;
        goto L_10020f05;
    }
    eax = t110;
    edx = t111;
E_10020ef7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t112 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t113 = (*out_ecx);
    t114 = (*out_edx);
    if (t112 == 0u)
    {
        eax = t112;
        ecx = t113;
        edx = t114;
        goto L_10020f39;
    }
    eax = t112;
L_10020f05: ;
E_10020f05:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t115 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t116 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t115) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t116));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg3));
    *out_edx = t118;
    t119 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg3), t116, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t120 = (*out_edx);
    d121 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456da8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (4), (float)((float)d121));
    t122 = (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    *out_ebp = xi_ld32(pnx_sp0 + (-184));
    return;
L_10020cb0: ;
E_10020cb0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t34 = (XiActor_GetGameStatus(arg1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t34));
    *out_edx = t35;
    t36 = XiActor_fn_10084350(XI_CAST(struct XiActor *, arg1), t34, eax, (pnx_esp - 0x8u), t34);
    t37 = (*out_edx);
    if ((uint8_t)t36 != 0u)
    {
        edx = t37;
        goto L_10020d65;
    }
    eax = t36;
    edx = t37;
E_10020cc7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t38 = (XiActor_GetGameStatus(arg1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t38));
    *out_edx = t39;
    t40 = XiActor_fn_10084370(XI_CAST(struct XiActor *, arg1), t38, eax, arg1, (pnx_esp - 0x8u), t38);
    t41 = (*out_edx);
    if ((uint8_t)t40 != 0u)
    {
        edx = t41;
        goto L_10020d65;
    }
    eax = t40;
    edx = t41;
E_10020cde:
    if ((uint8_t)ebx != 0u)
    {
E_10020ce2:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t42 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
        t43 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(arg2));
        *out_edx = t45;
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t43, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t46 = (*out_edx);
        edx = t46;
    }
E_10020cf6:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0xcu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t47 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 0xcu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(pnx_sp0 + (-167), (uint8_t)((uint8_t)t48));
    *out_edx = t49;
    t50 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t51 = (*out_edx);
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t50) + (4)) - (double)xi_ldf32(pnx_sp0 + (-156))) * (double)(XI_GLOBAL(float, 0x1032a400u)));
    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d52));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t53 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t54 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (332))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    if ((uint8_t)t54 == 0u)
    {
        eax = t54;
        loc_ac = xi_ld32(pnx_sp0 + (-172));
    }
    else
    {
        eax = t54;
E_10020d34:
        d55 = (double)xi_ldf32(pnx_sp0 + (-172));
        if ((xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u;
            loc_ac = xi_ld32(pnx_sp0 + (-172));
        }
        else
        {
            eax = xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10020d47:
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0x40000000u));
            loc_ac = 0x40000000u;
        }
    }
E_10020d4f:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t56 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t57 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t57) + (4)) - (double)xi_ldf32(pnx_sp0 + (-172)));
L_10020e2f: ;
E_10020e2f:
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)x0));
    goto L_10020e32;
L_10020d65: ;
E_10020d65:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(5u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t59 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t60 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    t61 = (*out_edx);
    xi_st8(pnx_sp0 + (-167), (uint8_t)((uint8_t)t60));
    if ((uint8_t)ebx == 0u)
    {
        eax = t60;
        edx = t61;
    }
    else
    {
        eax = t60;
E_10020d8f:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t62 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
        t63 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t64 = (*out_ecx);
        t65 = (*out_edx);
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t63));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(arg2));
        *out_edx = t65;
        t66 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t63, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
    }
E_10020da3:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1896)) == 0u)
    {
        x0 = (double)(XI_GLOBAL(float, 0x1032a3fcu));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (1896));
        x0 = (double)(XI_GLOBAL(float, 0x1032a3fcu));
E_10020db3:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t68 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
        t69 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t70 = (*out_edx);
        d71 = xi_fpop(pnx_st, pnx_top);
        if (!(d71 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (t69 & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10020dd4:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t72 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
            t73 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            t74 = (*out_edx);
            d75 = xi_fpop(pnx_st, pnx_top);
            eax = t73;
            edx = t74;
            x0 = d75;
        }
        else
        {
            eax = (t69 & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            edx = t70;
E_10020dcc:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1876));
        }
E_10020dde:
        x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3fcu)));
    }
E_10020de4:
    d76 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) - (double)xi_ldf32(pnx_sp0 + (-76))) * (double)(XI_GLOBAL(float, 0x1032a400u))));
    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d76));
    if (!(d76 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d76, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        loc_a4_f = (double)(float)d76;
        x0 = d76;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d76, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        loc_a4_f = (double)(float)d76;
        x0 = d76;
E_10020e05:
        x0 = -x0;
    }
E_10020e07:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
E_10020e16:
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xc0000000u));
    }
E_10020e1e:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t77 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t78 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-164)) + (double)xi_ldf32(XI_PTR(unsigned char *, t78) + (4)));
    goto L_10020e2f;
L_10020f39: ;
E_10020f39:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    if (xi_ld8(pnx_sp0 + (-166)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-166));
        goto L_10020f59;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-166));
E_10020f51:
    if (xi_ld8(pnx_sp0 + (-165)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-165));
        loc_ac = 0u;
        goto L_10020f76;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-165));
L_10020f59: ;
E_10020f59:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xb4u;
    t123 = pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 6u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    d126 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d126));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3fu));
    *out_edx = t125;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t127 = pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(t124), 0u, 4u, 0x3fu, 7u, 0x3fu, 6u);
    t128 = (*out_ecx);
    t129 = (*out_edx);
    d130 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d130));
    eax = t127;
    ecx = t128;
    edx = t129;
    loc_ac = xi_ld32(pnx_sp0 + (-172));
L_10020f76: ;
E_10020f76:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x8du));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t131 = (config_get_value(0x8du, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t132 = (*out_ecx);
    t133 = (*out_edx);
    if (t131 == 0u)
    {
        eax = t131;
        ecx = t132;
        edx = t133;
        loc_ac_f = (double)xi_ldf32(pnx_sp0 + (-172));
    }
    else
    {
        eax = t131;
        ecx = t132;
        edx = t133;
E_10020f87:
        d134 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-172)) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
        xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d134));
        loc_ac_f = (double)(float)d134;
    }
E_10020f95:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x8eu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t135 = (config_get_value(0x8eu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t136 = (*out_edx);
    if (t135 == 0u)
    {
        eax = t135;
        edx = t136;
        x0 = (double)xi_ldf32(pnx_sp0 + (-164));
    }
    else
    {
        eax = t135;
        edx = t136;
        x0 = (double)xi_ldf32(pnx_sp0 + (-164));
E_10020faa:
        x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
    }
E_10020fb0:
    d137 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3f8u))) - (double)(XI_GLOBAL(float, 0x10456d64u))) * (double)(XI_GLOBAL(float, 0x10329ce4u))) + (double)(XI_GLOBAL(float, 0x10456d64u)));
    XI_GLOBAL(float, 0x10456d64u) = (float)d137;
;
    d138 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-172)) * (double)(XI_GLOBAL(float, 0x1032a3f4u))) - (double)(XI_GLOBAL(float, 0x10456d68u))) * (double)(XI_GLOBAL(float, 0x10329ce4u))) + (double)(XI_GLOBAL(float, 0x10456d68u)));
    XI_GLOBAL(float, 0x10456d68u) = (float)d138;
;
    d139 = xi_fr(pnx_fcw, d138 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (72)));
    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d139));
    if ((xi_fsw(d139, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d139, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_ac_f = (double)(float)d139;
    }
    else
    {
        eax = xi_fsw(d139, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_ac_f = (double)(float)d139;
E_10021006:
        d140 = xi_fr(pnx_fcw, loc_ac_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d140));
        loc_ac_f = (double)(float)d140;
    }
E_10021014:
    if (!(loc_ac_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_ac_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_ac_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10021025:
        d141 = xi_fr(pnx_fcw, loc_ac_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d141));
        loc_ac_f = (double)(float)d141;
    }
E_10021033:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t142 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-144)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t143 = (*out_edx);
    *out_edx = t143;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144)))), 0u);
    t144 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-192), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d64u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10456d64u));
    *out_edx = t144;
    t145 = (XI_GLOBAL(uint32_t, 0x10456d64u));
    t146 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), t145, t145, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t147 = (*out_edx);
    t148 = xi_ld32(pnx_sp0 + (-172));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t148));
    t149 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), t148, t148, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t150 = (*out_ecx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10351254u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-160))), 0x10351254u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t151 = (*out_edx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
    *out_edx = t151;
    t152 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))), (uint32_t)(pnx_sp0_src + (uint32_t)(-160)), edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t153 = (*out_edx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg3));
    *out_edx = t153;
    t154 = (vec3_add(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-160))), XI_CAST(uint32_t *, arg2)), 0u);
    t155 = (*out_edx);
    *out_edx = t155;
    t156 = (MathVector_Nop(), 0u);
    t157 = (*out_edx);
    t158 = (MathVector_Nop(), 0u);
    eax = t158;
    ebx = xi_ld32(pnx_sp0 + (-180));
    ebp = xi_ld32(pnx_sp0 + (-184));
    edi = xi_ld32(pnx_sp0 + (-188));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
L_100210a6: ;
E_100210a6:
    *out_ebx = ebx;
    *out_esi = loc_b0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
