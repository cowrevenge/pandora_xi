/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028b000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxShapeBegin_1028b000.h"
#include "SqgxContext_NoOpA_10283260.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "sqgxColorUpdate_10283440.h"
#include "sqgxMatrixUpdate_10284430.h"
#include "sqgxShapeBegin_inner_step_1029c630.h"
#include "sqgxShapeBegin_inner_step_a_1029c4a0.h"
#include "sqgxShapeBegin_inner_step_b_1029bf70.h"
#include "sqgxShapeBegin_inner_step_c_1029bd70.h"
#include "sqgxShapeBegin_step_M4fTranspose_1029c970.h"
#include "sqgxShapeBegin_step_M4fTranspose_a_10297340.h"
#include "sqgxTextureUpdate_10281dd0.h"
#include "sqgxVertexShaderSelect_10284aa0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void sqgxShapeBegin(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_1006bba0_0 l_c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double d121;
    double d125;
    double d129;
    double d133;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10284b40_t32 *t100;
    uintptr_t t101;
    uint32_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    struct o_1002dc10_v2476 *t111;
    uintptr_t t112;
    uint32_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    struct o_10284b40_t32 *t12;
    uintptr_t t120;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
    uintptr_t t126;
    uintptr_t t127;
    uint32_t t128;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uint32_t t132;
    uintptr_t t134;
    uint32_t t135;
    struct o_1002dc10_v2476 *t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    struct o_10284b40_t32 *t14;
    uintptr_t t140;
    uint32_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uint32_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    struct o_1026e110_v1 *t15;
    uintptr_t t150;
    uintptr_t t151;
    uint32_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10284b40_t32 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10284b40_t32 *t22;
    struct o_1026e110_v1 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10284b40_t32 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1026e110_v1 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10284b40_t32 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1026e110_v1 *t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_10284b40_t32 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_10284b40_t32 *t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_1026e110_v1 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1028b000_v1064 *t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uintptr_t t77;
    uint32_t t78;
    struct o_n22576 **t79;
    struct o_1026e110_v1 *t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    struct o_10003640_1 *t9;
    struct o_1028ab70_v298 *t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b01d;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b031;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b037;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b03f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b062;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b06a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b094;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b0a8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b0ad;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b0b2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b0e2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b0f6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b107;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b10a;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b120;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b126;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b14d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b160;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b163;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b17f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b185;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b18d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b1bf;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b1c7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b1cd;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b1db;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b1f2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b203;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b206;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b21e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b223;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b242;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b254;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b257;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b26e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b274;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b294;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b2a8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b2ab;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b2c2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b2c7;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b2ed;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b2fe;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b301;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1028b316;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b31b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b320;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b325;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b32a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b32f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b348;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b350;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b361;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b371;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b37b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b381;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b386;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028b3c0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028b3c5;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b3ea;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b425;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b449;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b44e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b45b;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b46b;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b475;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b47b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b480;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028b4ba;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b4bf;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b4e4;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b51f;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1028b541;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b546;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b557;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b565;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b576;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b581;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b587;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b58c;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b5aa;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b5bf;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b5d5;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1028b5e2;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b5e7;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b60a;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b643;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1028b666;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b66b;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b67b;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b688;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b698;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b6a2;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b6a8;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b6ad;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028b6e7;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b6ec;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b711;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b74c;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1028b76e;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b773;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b780;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b790;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b79a;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b7a0;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b7a5;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028b7dc;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b7e1;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b803;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_8 = *((uint32_t *)&l_c.p_4);
            goto E_1028b824;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1028b832;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b843;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b853;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b864;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_8 = *((uint32_t *)&l_c.p_4);
            goto E_1028b882;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b88e;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1028b8ac;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b8b4;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b8bc;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028b8ce;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028b8d8;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_1028b90b;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_1028b910;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b92f;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b934;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b93d;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b947;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028b97b;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b980;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1028b99c;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b9a1;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b9b2;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b9c0;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028b9cb;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b9e3;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028b9f8;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028ba0e;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1028ba1b;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028ba20;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1028ba3d;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028ba42;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028ba52;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028ba5b;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028ba65;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028ba99;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028ba9e;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1028baba;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028babf;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028bac8;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028bad2;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1028bb03;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1028bb08;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            goto E_1028bb21;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u)) <= 0)
    {
        eax = g_1099d200;
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1028b316;
    }
    eax = g_1099d200;
    edx = in_edx;
    esi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_1028b01d:;
E_1028b01d:;
    if ((((struct o_1028b000_v1039 *)eax)->a_a20[(int32_t)((uint32_t)esi)].f_0 & 0x10u) != 0u)
    {
        eax = ((struct o_1028b000_v1039 *)eax)->a_a20[(int32_t)((uint32_t)esi)].f_0 & 0x10u;
    E_1028b031:;
        l_20.f_0 = esi;
        *out_eax = eax;
        *out_ecx = 0u;
        *out_edx = edx;
        t1 = XI_CALL_AT(-20, (uintptr_t)c_1028bb30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)loc_1c, (uintptr_t)loc_18);
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1028b037:;
        if (esi != 1u)
        {
            goto L_1028b0ad;
        }
    E_1028b03f:;
        t4 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a24;
        l_4.f_0 = t4;
        t5 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a20;
        if (((uint32_t)t5 & 0x40000u) != 0u)
        {
            ecx = g_1099d200;
            goto L_1028b06a;
        }
        ecx = g_1099d200;
        edx = t5;
    E_1028b062:;
        if (((uint32_t)edx & (uint32_t)esi) == 0u)
        {
            eax = 0u;
            edx = (uint32_t)edx & (uint32_t)esi;
            goto L_1028b0ad;
        }
    L_1028b06a:;
    E_1028b06a:;
        t6 = ((struct o_1028b000_v1061 *)ecx)->f_930;
        l_20.f_0 = t6;
        t7 = ((struct o_1028b000_v1061 *)ecx)->f_938;
        l_24.f_0 = (uintptr_t)t7;
        t8 = ((struct o_1028b000_v1061 *)ecx)->f_91c;
        l_28.f_0 = (uintptr_t)t8;
        t9 = ((struct o_1028b000_v1061 *)ecx)->f_918;
        l_2c.f_0 = (uintptr_t)t9;
        l_30.f_0 = 0u;
        t10 = ((struct o_1028b000_v1061 *)ecx)->f_940;
        l_34.f_0 = t10;
        *out_ecx = t10;
        ((XI_AT(-56) sqgxShapeBegin_step_M4fTranspose(t8, t7, (struct o_10003710_v59 *)t6, 0u, t9, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t10, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)), pnx_callee_eax);
        t11 = (*out_ecx);
        ecx = t11;
    E_1028b094:;
        l_38.f_0 = 1u;
        t12 = *(struct o_10284b40_t32 **)((unsigned char *)g_1099d200 + XI_BY(0x938, 0xa0c));
        l_3c.f_0 = (uintptr_t)t12;
        (game_in_file_sqshDraw_a_shared_step_b(t12, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    E_1028b0a8:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
L_1028b10a:;
E_1028b10a:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 8u) != 0u)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 8u;
        edx = g_1099d200;
    E_1028b120:;
        l_20.f_0 = esi;
        XI_CALL_AT(-20, (uintptr_t)c_1028bb30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)loc_1c, (uintptr_t)loc_18);
    E_1028b126:;
        t22 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
        l_24.f_0 = (uintptr_t)t22;
        t23 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_91c;
        l_28.f_0 = (uintptr_t)t23;
        t24 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
        l_2c.f_0 = t24;
        t25 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
        l_30.f_0 = t25;
        *out_edx = t25;
        {
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            sqgxShapeBegin_inner_step((struct o_1028b000_v1064 *)t22, (struct o_10003640_1 *)t24, t23, t25, pnx_st, pnx_top, pnx_fcw);
        }
        t26 = (*out_edx);
        edx = t26;
    E_1028b14d:;
        l_34.f_0 = esi;
        t27 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
        l_38.f_0 = (uintptr_t)t27;
        (game_in_file_sqshDraw_a_shared_step_b(t27, esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    E_1028b160:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1028b163:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x100000u) != 0u)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x100000u;
        edx = g_1099d200;
    E_1028b17f:;
        l_20.f_0 = esi;
        *out_eax = eax;
        *out_ecx = 0u;
        *out_edx = edx;
        t28 = XI_CALL_AT(-20, (uintptr_t)c_1028bb30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)loc_1c, (uintptr_t)loc_18);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    E_1028b185:;
        XI_CALL_AT(-28, (uintptr_t)c_1028bb90, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    E_1028b18d:;
        t31 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
        l_20.f_0 = t31;
        t32 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_91c;
        l_24.f_0 = (uintptr_t)t32;
        t33 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_920;
        l_28.f_0 = t33;
        t34 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
        l_2c.f_0 = t34;
        if (((struct o_1024d2e0_v104 *)g_1099d200)->f_e24 == 0)
        {
            eax = g_1099d200;
            edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
            loc_20 = t31;
            loc_24 = (uintptr_t)t32;
            loc_28 = t33;
            loc_2c = t34;
        E_1028b1c7:;
            ecx = ((struct o_1028b000_v1142 *)eax)->f_928;
        }
        else
        {
            eax = g_1099d200;
            edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
            loc_20 = t31;
            loc_24 = (uintptr_t)t32;
            loc_28 = t33;
            loc_2c = t34;
        E_1028b1bf:;
            ecx = ((struct o_1028b000_v1146 *)eax)->f_92c;
        }
    E_1028b1cd:;
        l_30.f_0 = (uintptr_t)((struct o_10003640_1 *)ecx);
        l_34.f_0 = (uintptr_t)((struct o_10003640_1 *)edx);
        t35 = ((struct o_1028b000_v1149 *)eax)->f_940;
        l_38.f_0 = t35;
        *out_eax = t35;
        {
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            *((uint32_t *)&l_c.p_4) = *((uint32_t *)&l_c.p_4);
            t36 = sqgxShapeBegin_inner_step_a(0u, ((struct o_10003710_t3 *)loc_2c), ((struct o_10003640_1 *)loc_24), ((struct o_10003710_v59 *)loc_20), ((struct o_10003640_1 *)edx), ((struct o_10003640_1 *)ecx), (struct o_1029c4a0_6 *)(*out_eax), (struct o_10001520_v178 *)(*out_ebp), (struct o_10003710_t3 *)(*out_ebx), (*out_ecx), (struct o_10003640_1 *)(*out_edi), (*out_edx), (struct o_10003640_1 *)(*out_esi), t35, loc_28, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        }
        eax = t36;
    E_1028b1db:;
        l_20.f_0 = esi;
        t37 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
        l_24.f_0 = (uintptr_t)t37;
        *out_edx = (uintptr_t)t37;
        (game_in_file_sqshDraw_a_shared_step_b(t37, esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t38 = (*out_edx);
        edx = t38;
    E_1028b1f2:;
        t39 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
        l_28.f_0 = t39;
        game_in_file_sqshDraw_a_shared_step_a((struct o_10023290_v211 *)t39);
    E_1028b203:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1028b206:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x8000000u) == 0u)
    {
        edx = g_1099d200;
    }
    else
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x8000000u;
        edx = g_1099d200;
    E_1028b21e:;
        XI_CALL_AT(-28, (uintptr_t)c_1028bb90, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    E_1028b223:;
        t40 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
        l_20.f_0 = t40;
        t41 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_91c;
        l_24.f_0 = (uintptr_t)t41;
        t42 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
        l_28.f_0 = t42;
        *out_eax = t42;
        t43 = sqgxShapeBegin_inner_step_b(0u, t42, (uintptr_t)t41, t40, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        eax = t43;
    E_1028b242:;
        t44 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
        l_2c.f_0 = t44;
        *out_edx = t44;
        game_in_file_sqshDraw_a_shared_step_a((struct o_10023290_v211 *)t44);
        t45 = (*out_edx);
        edx = t45;
    E_1028b254:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1028b257:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x20000000u) != 0u)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x20000000u;
    E_1028b26e:;
        l_20.f_0 = esi;
        XI_CALL_AT(-20, (uintptr_t)c_1028bb30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)loc_1c, (uintptr_t)loc_18);
    E_1028b274:;
        t46 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
        l_24.f_0 = (uintptr_t)t46;
        t47 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
        l_28.f_0 = t47;
        t48 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
        l_2c.f_0 = t48;
        *out_eax = t48;
        t49 = (XI_AT(-48) sqgxShapeBegin_step_M4fTranspose_a(t48, t47, (struct o_10297340_2 *)t46, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, &pnx_callee_edi));
        eax = t49;
    E_1028b294:;
        l_30.f_0 = esi;
        t50 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
        l_34.f_0 = (uintptr_t)t50;
        *out_edx = (uintptr_t)t50;
        (game_in_file_sqshDraw_a_shared_step_b(t50, esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t51 = (*out_edx);
        edx = t51;
    E_1028b2a8:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1028b2ab:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x40000u) == 0u)
    {
        ecx = 0u;
    }
    else
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16))) & 0x40000u;
    E_1028b2c2:;
        XI_CALL_AT(-28, (uintptr_t)c_1028bb90, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    E_1028b2c7:;
        t52 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
        l_20.f_0 = t52;
        t53 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_91c;
        l_24.f_0 = (uintptr_t)t53;
        t54 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
        l_28.f_0 = t54;
        t55 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
        l_2c.f_0 = t55;
        *out_edx = t55;
        {
            l_28.f_0 = t54;
            (XI_AT(-48) sqgxShapeBegin_inner_step_c(0u, ((void *)(*out_ecx)), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (struct o_10001520_v178 *)(*out_ebp), (struct o_10003710_t3 *)(*out_ebx), (void *)(*out_edi), (struct o_1029bd70_12 *)(*out_esi), t55, (uintptr_t)t53, t52, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t56 = (uint32_t)(*out_edx);
        edx = t56;
    E_1028b2ed:;
        t57 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
        l_30.f_0 = t57;
        *out_ecx = t57;
        game_in_file_sqshDraw_a_shared_step_a((struct o_10023290_v211 *)t57);
        t58 = (*out_ecx);
        ecx = t58;
    E_1028b2fe:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1028b301:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u)))
    {
        eax = g_1099d200;
        edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u;
        esi = (uint32_t)esi + 1u;
        goto L_1028b01d;
    }
    eax = g_1099d200;
    edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u;
L_1028b316:;
E_1028b316:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t59 = (XI_AT(-32) sqgxVertexShaderSelect((*out_ebp)));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1028b31b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t62 = SqgxContext_NoOpA((*out_eax));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_1028b320:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t65 = ((XI_AT(-32) sqgxMatrixUpdate(in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_1028b325:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t68 = (XI_AT(-32) sqgxColorUpdate(0u, in_df, (*out_eax), (*out_edi), (*out_esi), 0u, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_1028b32a:;
    (XI_AT(-32) sqgxTextureUpdate(0u, (*out_eax), edx, (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
E_1028b32f:;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_2d0 != 0u)
    {
        eax = g_1099d200;
        ecx = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
        goto L_1028b8b4;
    }
    eax = g_1099d200;
    ecx = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
E_1028b348:;
    if (ecx == 0)
    {
        goto L_1028bb21;
    }
E_1028b350:;
    if (!(((struct o_1028b000_v1343 *)eax)->f_a30 & 1u))
    {
        ebx = 0u;
    }
    else
    {
    E_1028b361:;
        if (((int32_t)((struct o_1028b000_v1344 *)eax)->f_95c) < ((int32_t)((struct o_1028b000_v1344 *)eax)->f_940))
        {
        E_1028b371:;
            if (((struct o_1028b000_v1346 *)eax)->f_958 != 0u)
            {
                ecx = ((struct o_1028b000_v1346 *)eax)->f_958;
            E_1028b37b:;
                l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)ecx);
                XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)ecx))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)ecx));
            E_1028b381:;
                eax = g_1099d200;
            }
        E_1028b386:;
            t71 = ((struct o_1028b000_v1352 *)eax)->f_940;
            ((struct o_1028b000_v1352 *)eax)->f_95c = t71;
            t72 = g_1099d200 + 0x958u;
            l_20.f_0 = t72;
            l_24.f_0 = 0u;
            l_28.f_0 = 2u;
            l_2c.f_0 = 0x208u;
            t73 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_95c * 0xcu;
            l_30.f_0 = t73;
            l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t73, (uintptr_t)0x208u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)t72);
        E_1028b3c0:;
            eax = g_1099d200;
        }
    E_1028b3c5:;
        l_20.f_0 = 0x2000u;
        l_24.f_0 = (uintptr_t)(&l_c);
        t74 = ((struct o_1028b000_v1359 *)eax)->f_940 * 0xcu;
        l_28.f_0 = t74;
        l_2c.f_0 = 0u;
        t75 = (uintptr_t)((struct o_1028b000_v1359 *)eax)->f_958;
        l_30.f_0 = t75;
        XI_CALL_AT(-28, (uintptr_t)(*((struct o_1028b000_v1359 *)eax)->f_958)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t75, (uintptr_t)0u, 5u, (uintptr_t)t75, (uintptr_t)0u, (uintptr_t)t74, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
    E_1028b3ea:;
        t76 = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c))) * 0xcu;
        t77 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
        t78 = l_c.f_0;
        esi = t77;
        edi = t78;
        ecx = t76 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t76 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t79 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_958;
        l_20.f_0 = (uintptr_t)t79;
        XI_CALL_AT(-28, (uintptr_t)(*t79)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(*t79), (uintptr_t)0u, 1u, (uintptr_t)t79);
    E_1028b425:;
        l_20.f_0 = 0xcu;
        t80 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_958;
        l_24.f_0 = t80;
        l_28.f_0 = 0u;
        l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t80, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)t80, (uintptr_t)0xcu);
    E_1028b449:;
        eax = g_1099d200;
        ebx = 1u;
    }
E_1028b44e:;
    t81 = ((struct o_1028b000_v1343 *)eax)->f_a30;
    if ((t81 & 2u) != 0u)
    {
    E_1028b45b:;
        if (((int32_t)((struct o_1028b000_v1396 *)eax)->f_964) < ((int32_t)((struct o_1028b000_v1396 *)eax)->f_940))
        {
            edx = ((struct o_1028b000_v1396 *)eax)->f_964;
        E_1028b46b:;
            if (((struct o_1028b000_v1399 *)eax)->f_960 != 0u)
            {
                ecx = ((struct o_1028b000_v1399 *)eax)->f_960;
            E_1028b475:;
                l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)ecx);
                XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)ecx))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)ecx));
            E_1028b47b:;
                eax = g_1099d200;
            }
        E_1028b480:;
            t82 = ((struct o_1028b000_v1405 *)eax)->f_940;
            ((struct o_1028b000_v1405 *)eax)->f_964 = t82;
            t83 = g_1099d200 + 0x960u;
            l_20.f_0 = t83;
            l_24.f_0 = 0u;
            l_28.f_0 = 0x10u;
            l_2c.f_0 = 0x208u;
            t84 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_964 * 0xcu;
            l_30.f_0 = t84;
            l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t84, (uintptr_t)0x208u, (uintptr_t)0x10u, (uintptr_t)0u, (uintptr_t)t83);
        E_1028b4ba:;
            eax = g_1099d200;
        }
    E_1028b4bf:;
        l_20.f_0 = 0x2000u;
        l_24.f_0 = (uintptr_t)(&l_c);
        t85 = ((struct o_1028b000_v1412 *)eax)->f_940 * 0xcu;
        l_28.f_0 = t85;
        l_2c.f_0 = 0u;
        t86 = (uintptr_t)((struct o_1028b000_v1412 *)eax)->f_960;
        l_30.f_0 = t86;
        XI_CALL_AT(-28, (uintptr_t)(*((struct o_1028b000_v1412 *)eax)->f_960)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t86, (uintptr_t)0u, 5u, (uintptr_t)t86, (uintptr_t)0u, (uintptr_t)t85, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
    E_1028b4e4:;
        t87 = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c))) * 0xcu;
        t88 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_91c;
        t89 = l_c.f_0;
        esi = t88;
        edi = t89;
        ecx = t87 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t87 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t90 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_960;
        l_20.f_0 = (uintptr_t)t90;
        XI_CALL_AT(-28, (uintptr_t)t90->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t90->f_0, (uintptr_t)0u, 1u, (uintptr_t)t90);
    E_1028b51f:;
        l_20.f_0 = 0xcu;
        t91 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_960;
        l_24.f_0 = t91;
        l_28.f_0 = ebx;
        l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebx, (uintptr_t)t91, (uintptr_t)0xcu);
        ebx = (uint32_t)ebx + 1u;
    E_1028b541:;
        eax = g_1099d200;
    }
E_1028b546:;
    if (((int32_t)(((struct o_1028b000_v1449 *)eax)->f_b18 + 1u)) <= 0)
    {
        goto L_1028b67b;
    }
    ebp = 0u;
L_1028b557:;
E_1028b557:;
    t92 = ((struct o_1028b000_v1450 *)eax)->a_a34[(int32_t)((uint32_t)ebp)].f_0;
    if ((t92 & 4u) != 0u)
    {
    E_1028b565:;
        if (((int32_t)((struct o_1028b000_v1453 *)eax)->a_970[(int32_t)((uint32_t)ebp)]) < ((int32_t)((struct o_1028b000_v1453 *)eax)->f_940))
        {
            edx = ((struct o_1028b000_v1453 *)eax)->a_970[(int32_t)((uint32_t)ebp)];
        E_1028b576:;
            if (((struct o_1028b000_v1458 *)eax)->a_968[(int32_t)((uint32_t)ebp)] != 0u)
            {
                ecx = ((struct o_1028b000_v1458 *)eax)->a_968[(int32_t)((uint32_t)ebp)];
            E_1028b581:;
                l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)ecx);
                XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)ecx))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)ecx));
            E_1028b587:;
                eax = g_1099d200;
            }
        E_1028b58c:;
            t93 = ((struct o_1028b000_v1466 *)eax)->f_940;
            ((struct o_1028b000_v1466 *)eax)->a_970[(int32_t)((uint32_t)ebp)] = t93;
            if (ebp != 0)
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                ecx = g_1099d200;
                edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            E_1028b5bf:;
                t94 = (uintptr_t)(&((struct o_1028b000_v1472 *)ecx)->a_968[(int32_t)((uint32_t)ebp)]);
                l_20.f_0 = t94;
                l_24.f_0 = 0u;
                l_28.f_0 = 0x200u;
                ecx = ((struct o_1028b000_v1472 *)ecx)->a_970[(int32_t)((uint32_t)ebp)];
                loc_20 = t94;
                loc_24 = 0u;
                loc_28 = 0x200u;
            }
            else
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                ecx = g_1099d200;
                edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            E_1028b5aa:;
                l_20.f_0 = (uintptr_t)(&((struct o_1028b000_v1477 *)ecx)->p_968);
                l_24.f_0 = ebp;
                l_28.f_0 = 0x100u;
                loc_20 = (uintptr_t)(&((struct o_1028b000_v1477 *)ecx)->p_968);
                ecx = ((struct o_1028b000_v1477 *)ecx)->f_970;
                loc_24 = ebp;
                loc_28 = 0x100u;
            }
        E_1028b5d5:;
            l_2c.f_0 = 0x208u;
            l_30.f_0 = (uint32_t)((uint32_t)ecx << 3u);
            l_34.f_0 = eax;
            XI_CALL_AT(-28, (uintptr_t)((struct o_10057fb0_v25993 *)edx)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx << 3u), (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)((uint32_t)ecx << 3u), (uintptr_t)0x208u, (uintptr_t)loc_28, (uintptr_t)loc_24, (uintptr_t)loc_20);
        E_1028b5e2:;
            eax = g_1099d200;
        }
    E_1028b5e7:;
        l_20.f_0 = 0x2000u;
        l_24.f_0 = (uintptr_t)(&l_c);
        t95 = ((struct o_1028b000_v1491 *)eax)->f_940 << 3u;
        l_28.f_0 = t95;
        l_2c.f_0 = 0u;
        t96 = (uintptr_t)((struct o_1028b000_v1491 *)eax)->a_968[(int32_t)((uint32_t)ebp)];
        l_30.f_0 = t96;
        XI_CALL_AT(-28, (uintptr_t)(*((struct o_1028b000_v1491 *)eax)->a_968[(int32_t)((uint32_t)ebp)])->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t96, (uintptr_t)0u, 5u, (uintptr_t)t96, (uintptr_t)0u, (uintptr_t)t95, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
    E_1028b60a:;
        t97 = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c))) << 3u;
        t98 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x920, 0x9dc) + ((int32_t)((uint32_t)ebp)) * XI_BY(4, 8));
        t99 = l_c.f_0;
        esi = t98;
        edi = t99;
        ecx = t97 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t97 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t100 = (struct o_10284b40_t32 *)(*(struct o_1028ab70_v368 **)((unsigned char *)g_1099d200 + XI_BY(0x968, 0xa6c) + ((int32_t)((uint32_t)ebp)) * XI_BY(4, 8)));
        l_20.f_0 = (uintptr_t)t100;
        XI_CALL_AT(-28, (uintptr_t)t100->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t100->f_0, (uintptr_t)0u, 1u, (uintptr_t)t100);
    E_1028b643:;
        l_20.f_0 = 8u;
        t101 = (uintptr_t)(*(struct o_1028ab70_v368 **)((unsigned char *)g_1099d200 + XI_BY(0x968, 0xa6c) + ((int32_t)((uint32_t)ebp)) * XI_BY(4, 8)));
        l_24.f_0 = t101;
        l_28.f_0 = ebx;
        l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebx, (uintptr_t)t101, (uintptr_t)8u);
        ebx = (uint32_t)ebx + 1u;
    E_1028b666:;
        eax = g_1099d200;
    }
E_1028b66b:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)(((struct o_1028b000_v1450 *)eax)->f_b18 + 1u)))
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_1028b557;
    }
L_1028b67b:;
E_1028b67b:;
    t102 = ((struct o_1028b000_v1343 *)eax)->f_a30;
    if ((t102 & 0x10u) != 0u)
    {
    E_1028b688:;
        if (((int32_t)((struct o_1028b000_v1538 *)eax)->f_97c) < ((int32_t)((struct o_1028b000_v1538 *)eax)->f_940))
        {
            edx = ((struct o_1028b000_v1538 *)eax)->f_97c;
        E_1028b698:;
            if (((struct o_1028b000_v1541 *)eax)->f_978 != 0u)
            {
                ecx = ((struct o_1028b000_v1541 *)eax)->f_978;
            E_1028b6a2:;
                l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)ecx);
                XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)ecx))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)ecx));
            E_1028b6a8:;
                eax = g_1099d200;
            }
        E_1028b6ad:;
            t103 = ((struct o_1028b000_v1547 *)eax)->f_940;
            ((struct o_1028b000_v1547 *)eax)->f_97c = t103;
            t104 = g_1099d200 + 0x978u;
            l_20.f_0 = t104;
            l_24.f_0 = 0u;
            l_28.f_0 = 0u;
            l_2c.f_0 = 0x208u;
            t105 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_97c * 0xcu;
            l_30.f_0 = t105;
            l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t105, (uintptr_t)0x208u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t104);
        E_1028b6e7:;
            eax = g_1099d200;
        }
    E_1028b6ec:;
        l_20.f_0 = 0x2000u;
        l_24.f_0 = (uintptr_t)(&l_c);
        t106 = ((struct o_1028b000_v1554 *)eax)->f_940 * 0xcu;
        l_28.f_0 = t106;
        l_2c.f_0 = 0u;
        t107 = (uintptr_t)((struct o_1028b000_v1554 *)eax)->f_978;
        l_30.f_0 = t107;
        XI_CALL_AT(-28, (uintptr_t)(*((struct o_1028b000_v1554 *)eax)->f_978)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t107, (uintptr_t)0u, 5u, (uintptr_t)t107, (uintptr_t)0u, (uintptr_t)t106, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
    E_1028b711:;
        t108 = (uint32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c))) * 0xcu;
        t109 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_928;
        t110 = l_c.f_0;
        esi = t109;
        edi = t110;
        ecx = t108 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t108 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t111 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_978;
        l_20.f_0 = (uintptr_t)t111;
        XI_CALL_AT(-28, (uintptr_t)t111->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t111->f_0, (uintptr_t)0u, 1u, (uintptr_t)t111);
    E_1028b74c:;
        l_20.f_0 = 0xcu;
        t112 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_978;
        l_24.f_0 = t112;
        l_28.f_0 = ebx;
        l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebx, (uintptr_t)t112, (uintptr_t)0xcu);
        ebx = (uint32_t)ebx + 1u;
    E_1028b76e:;
        eax = g_1099d200;
    }
E_1028b773:;
    t113 = ((struct o_1028b000_v1343 *)eax)->f_a30;
    if ((t113 & 8u) == 0u)
    {
        goto L_1028bb21;
    }
E_1028b780:;
    if (((int32_t)((struct o_1028b000_v1593 *)eax)->f_98c) < ((int32_t)((struct o_1028b000_v1593 *)eax)->f_940))
    {
    E_1028b790:;
        if (((struct o_1028b000_v1595 *)eax)->f_988 != 0u)
        {
            ecx = ((struct o_1028b000_v1595 *)eax)->f_988;
        E_1028b79a:;
            l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)ecx);
            XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)ecx))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)ecx));
        E_1028b7a0:;
            eax = g_1099d200;
        }
    E_1028b7a5:;
        t114 = ((struct o_1028b000_v1601 *)eax)->f_940;
        ((struct o_1028b000_v1601 *)eax)->f_98c = t114;
        t115 = g_1099d200 + 0x988u;
        l_20.f_0 = t115;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0x208u;
        t116 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_98c << 2u;
        l_30.f_0 = t116;
        l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t116, (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t116, (uintptr_t)0x208u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t115);
    E_1028b7dc:;
        eax = g_1099d200;
    }
E_1028b7e1:;
    l_20.f_0 = 0x2000u;
    l_24.f_0 = (uintptr_t)(&l_c);
    t117 = ((struct o_1028b000_v1609 *)eax)->f_940 << 2u;
    l_28.f_0 = t117;
    l_2c.f_0 = 0u;
    t118 = (uintptr_t)((struct o_1028b000_v1609 *)eax)->f_988;
    l_30.f_0 = t118;
    *out_edx = *((struct o_1028b000_v1609 *)eax)->f_988;
    t119 = *((struct o_1028b000_v1609 *)eax)->f_988;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10005a40_v6471 *)t119)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t118, (uintptr_t)0u, 5u, (uintptr_t)t118, (uintptr_t)0u, (uintptr_t)t117, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
    t120 = (*out_edx);
    edx = t120;
E_1028b803:;
    *((uint32_t *)&l_c.p_4) = 0u;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c)))) <= 0)
    {
        eax = g_1099d200;
        goto L_1028b882;
    }
    eax = g_1099d200;
    ecx = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
    esi = l_c.f_0;
    edi = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_930;
    loc_8 = 0u;
L_1028b824:;
E_1028b824:;
    *out_ecx = ecx;
    *out_edx = edx;
    d121 = xi_fr(pnx_fcw, ((double)((struct o_10036c70_v370 *)edi)->f_8) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d121);
    t122 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t123 = (*out_ecx);
    t124 = (uint32_t)(*out_edx);
    eax = t122;
    ecx = t123;
    edx = t124;
E_1028b832:;
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    d125 = xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)edi)->f_4) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d125);
    t126 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t127 = (*out_ecx);
    t128 = (uint32_t)(*out_edx);
    eax = t126;
    ecx = t127;
    edx = t128;
    esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
E_1028b843:;
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    d129 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d129);
    t130 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t131 = (*out_ecx);
    t132 = (uint32_t)(*out_edx);
    eax = t130;
    ecx = t131;
    edx = t132;
    esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
E_1028b853:;
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
    d133 = xi_fr(pnx_fcw, ((double)((struct o_1002b6e0_3 *)edi)->f_c) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d133);
    t134 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t134;
    esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
E_1028b864:;
    t135 = *((uint32_t *)&l_c.p_4);
    ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
    *((uint32_t *)&l_c.p_4) = (uint32_t)(t135 + 1u);
    if (((int32_t)(t135 + 1u)) < ((int32_t)(*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c)))))
    {
        eax = g_1099d200;
        ecx = t135 + 1u;
        edx = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        edi = (uint32_t)edi + 0x10u;
        loc_8 = t135 + 1u;
        goto L_1028b824;
    }
    eax = g_1099d200;
    edx = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
L_1028b882:;
E_1028b882:;
    t136 = ((struct o_1028b000_v1668 *)eax)->f_988;
    l_20.f_0 = (uintptr_t)t136;
    XI_CALL_AT(-28, (uintptr_t)t136->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t136->f_0, (uintptr_t)0u, 1u, (uintptr_t)t136);
E_1028b88e:;
    l_20.f_0 = 4u;
    t137 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_988;
    l_24.f_0 = t137;
    l_28.f_0 = ebx;
    l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t137, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebx, (uintptr_t)t137, (uintptr_t)4u);
E_1028b8ac:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1028b0ad:;
E_1028b0ad:;
    XI_CALL_AT(-28, (uintptr_t)c_1028bb90, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
E_1028b0b2:;
    t13 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
    l_20.f_0 = t13;
    t14 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
    l_24.f_0 = (uintptr_t)t14;
    t15 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_91c;
    l_28.f_0 = (uintptr_t)t15;
    t16 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
    l_2c.f_0 = t16;
    l_30.f_0 = 1u;
    t17 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
    l_34.f_0 = t17;
    *out_eax = t17;
    t18 = ((XI_AT(-56) sqgxShapeBegin_step_M4fTranspose(t15, (struct o_1028b000_v1064 *)t14, (struct o_10003710_v59 *)t13, 1u, (struct o_10003640_1 *)t16, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t17, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)), pnx_callee_eax);
    eax = t18;
E_1028b0e2:;
    l_38.f_0 = esi;
    t19 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_934[(int32_t)((uint32_t)esi)];
    l_3c.f_0 = (uintptr_t)t19;
    *out_edx = (uintptr_t)t19;
    (game_in_file_sqshDraw_a_shared_step_b(t19, esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t20 = (*out_edx);
    edx = t20;
E_1028b0f6:;
    t21 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
    l_40.f_0 = t21;
    game_in_file_sqshDraw_a_shared_step_a((struct o_10023290_v211 *)t21);
E_1028b107:;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1028b10a;
L_1028b8b4:;
E_1028b8b4:;
    if (ecx != 0)
    {
    E_1028b8bc:;
        if (!(((struct o_1028b000_v1343 *)eax)->f_a30 & 1u))
        {
            edi = 0u;
        }
        else
        {
        E_1028b8ce:;
            if (((struct o_1028b000_v1717 *)eax)->f_95c == 0u)
            {
            E_1028b8d8:;
                ((struct o_1028b000_v1717 *)eax)->f_95c = 0xc00u;
                t138 = g_1099d200 + 0x958u;
                l_20.f_0 = t138;
                l_24.f_0 = 0u;
                l_28.f_0 = 2u;
                l_2c.f_0 = 0x208u;
                t139 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_95c * 0xcu;
                l_30.f_0 = t139;
                l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t139, (uintptr_t)0x208u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)t138);
            E_1028b90b:;
                eax = g_1099d200;
            }
        E_1028b910:;
            l_20.f_0 = 0xcu;
            t140 = ((struct o_1028b000_v1346 *)eax)->f_958;
            l_24.f_0 = t140;
            l_28.f_0 = 0u;
            l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)t140, (uintptr_t)0xcu);
        E_1028b92f:;
            eax = g_1099d200;
            edi = 1u;
        }
    E_1028b934:;
        t141 = ((struct o_1028b000_v1343 *)eax)->f_a30;
        if ((t141 & 2u) != 0u)
        {
        E_1028b93d:;
            if (((struct o_1028b000_v1728 *)eax)->f_964 == 0u)
            {
            E_1028b947:;
                ((struct o_1028b000_v1728 *)eax)->f_964 = 0xc00u;
                t142 = g_1099d200 + 0x960u;
                l_20.f_0 = t142;
                l_24.f_0 = 0u;
                l_28.f_0 = 0x10u;
                l_2c.f_0 = 0x208u;
                t143 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_964 * 0xcu;
                l_30.f_0 = t143;
                l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t143, (uintptr_t)0x208u, (uintptr_t)0x10u, (uintptr_t)0u, (uintptr_t)t142);
            E_1028b97b:;
                eax = g_1099d200;
            }
        E_1028b980:;
            l_20.f_0 = 0xcu;
            t144 = ((struct o_1028b000_v1399 *)eax)->f_960;
            l_24.f_0 = t144;
            l_28.f_0 = edi;
            l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)edi, (uintptr_t)t144, (uintptr_t)0xcu);
            edi = (uint32_t)edi + 1u;
        E_1028b99c:;
            eax = g_1099d200;
        }
    E_1028b9a1:;
        if (((int32_t)(((struct o_1028b000_v1449 *)eax)->f_b18 + 1u)) <= 0)
        {
            goto L_1028ba52;
        }
        esi = 0u;
    L_1028b9b2:;
    E_1028b9b2:;
        t145 = ((struct o_1028b000_v1450 *)eax)->a_a34[(int32_t)((uint32_t)esi)].f_0;
        if ((t145 & 4u) != 0u)
        {
        E_1028b9c0:;
            if (((struct o_1028b000_v1745 *)eax)->a_970[(int32_t)((uint32_t)esi)] == 0u)
            {
            E_1028b9cb:;
                ((struct o_1028b000_v1745 *)eax)->a_970[(int32_t)((uint32_t)esi)] = 0xc00u;
                if (esi != 0)
                {
                    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                    ecx = g_1099d200;
                    edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
                E_1028b9f8:;
                    t146 = (uintptr_t)(&((struct o_1028b000_v1472 *)ecx)->a_968[(int32_t)((uint32_t)esi)]);
                    l_20.f_0 = t146;
                    l_24.f_0 = 0u;
                    l_28.f_0 = 0x200u;
                    ecx = ((struct o_1028b000_v1472 *)ecx)->a_970[(int32_t)((uint32_t)esi)];
                    loc_20 = t146;
                    loc_24 = 0u;
                    loc_28 = 0x200u;
                }
                else
                {
                    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                    ecx = g_1099d200;
                    edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
                E_1028b9e3:;
                    l_20.f_0 = (uintptr_t)(&((struct o_1028b000_v1477 *)ecx)->p_968);
                    l_24.f_0 = esi;
                    l_28.f_0 = 0x100u;
                    loc_20 = (uintptr_t)(&((struct o_1028b000_v1477 *)ecx)->p_968);
                    ecx = ((struct o_1028b000_v1477 *)ecx)->f_970;
                    loc_24 = esi;
                    loc_28 = 0x100u;
                }
            E_1028ba0e:;
                l_2c.f_0 = 0x208u;
                l_30.f_0 = (uint32_t)((uint32_t)ecx << 3u);
                l_34.f_0 = eax;
                XI_CALL_AT(-28, (uintptr_t)((struct o_10057fb0_v25993 *)edx)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx << 3u), (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)((uint32_t)ecx << 3u), (uintptr_t)0x208u, (uintptr_t)loc_28, (uintptr_t)loc_24, (uintptr_t)loc_20);
            E_1028ba1b:;
                eax = g_1099d200;
            }
        E_1028ba20:;
            l_20.f_0 = 8u;
            t147 = ((struct o_1028b000_v1458 *)eax)->a_968[(int32_t)((uint32_t)esi)];
            l_24.f_0 = t147;
            l_28.f_0 = edi;
            l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)edi, (uintptr_t)t147, (uintptr_t)8u);
            edi = (uint32_t)edi + 1u;
        E_1028ba3d:;
            eax = g_1099d200;
        }
    E_1028ba42:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)(((struct o_1028b000_v1450 *)eax)->f_b18 + 1u)))
        {
            esi = (uint32_t)esi + 1u;
            goto L_1028b9b2;
        }
    L_1028ba52:;
    E_1028ba52:;
        t148 = ((struct o_1028b000_v1343 *)eax)->f_a30;
        if ((t148 & 0x10u) != 0u)
        {
        E_1028ba5b:;
            if (((struct o_1028b000_v1783 *)eax)->f_97c == 0u)
            {
            E_1028ba65:;
                ((struct o_1028b000_v1783 *)eax)->f_97c = 0xc00u;
                t149 = g_1099d200 + 0x978u;
                l_20.f_0 = t149;
                l_24.f_0 = 0u;
                l_28.f_0 = 0u;
                l_2c.f_0 = 0x208u;
                t150 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_97c * 0xcu;
                l_30.f_0 = t150;
                l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t150, (uintptr_t)0x208u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t149);
            E_1028ba99:;
                eax = g_1099d200;
            }
        E_1028ba9e:;
            l_20.f_0 = 0xcu;
            t151 = ((struct o_1028b000_v1541 *)eax)->f_978;
            l_24.f_0 = t151;
            l_28.f_0 = edi;
            l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)edi, (uintptr_t)t151, (uintptr_t)0xcu);
            edi = (uint32_t)edi + 1u;
        E_1028baba:;
            eax = g_1099d200;
        }
    E_1028babf:;
        t152 = ((struct o_1028b000_v1343 *)eax)->f_a30;
        if ((t152 & 8u) != 0u)
        {
        E_1028bac8:;
            if (((struct o_1028b000_v1798 *)eax)->f_98c == 0u)
            {
            E_1028bad2:;
                ((struct o_1028b000_v1798 *)eax)->f_98c = 0xc00u;
                t153 = g_1099d200 + 0x988u;
                l_20.f_0 = t153;
                l_24.f_0 = 0u;
                l_28.f_0 = 0u;
                l_2c.f_0 = 0x208u;
                t154 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_98c << 2u;
                l_30.f_0 = t154;
                l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
                XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t154, (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t154, (uintptr_t)0x208u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t153);
            E_1028bb03:;
                eax = g_1099d200;
            }
        E_1028bb08:;
            l_20.f_0 = 4u;
            t155 = ((struct o_1028b000_v1595 *)eax)->f_988;
            l_24.f_0 = t155;
            l_28.f_0 = edi;
            l_2c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)edi, (uintptr_t)t155, (uintptr_t)4u);
        }
    }
L_1028bb21:;
E_1028bb21:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
}

#undef free_ftol_10311c6c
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) sqgxShapeBegin(((a0) == 0x1028b01du ? 1u : (a0) == 0x1028b031u ? 2u : (a0) == 0x1028b037u ? 3u : (a0) == 0x1028b03fu ? 4u : (a0) == 0x1028b062u ? 5u : (a0) == 0x1028b06au ? 6u : (a0) == 0x1028b094u ? 7u : (a0) == 0x1028b0a8u ? 8u : (a0) == 0x1028b0adu ? 9u : (a0) == 0x1028b0b2u ? 10u : (a0) == 0x1028b0e2u ? 11u : (a0) == 0x1028b0f6u ? 12u : (a0) == 0x1028b107u ? 13u : (a0) == 0x1028b10au ? 14u : (a0) == 0x1028b120u ? 15u : (a0) == 0x1028b126u ? 16u : (a0) == 0x1028b14du ? 17u : (a0) == 0x1028b160u ? 18u : (a0) == 0x1028b163u ? 19u : (a0) == 0x1028b17fu ? 20u : (a0) == 0x1028b185u ? 21u : (a0) == 0x1028b18du ? 22u : (a0) == 0x1028b1bfu ? 23u : (a0) == 0x1028b1c7u ? 24u : (a0) == 0x1028b1cdu ? 25u : (a0) == 0x1028b1dbu ? 26u : (a0) == 0x1028b1f2u ? 27u : (a0) == 0x1028b203u ? 28u : (a0) == 0x1028b206u ? 29u : (a0) == 0x1028b21eu ? 30u : (a0) == 0x1028b223u ? 31u : (a0) == 0x1028b242u ? 32u : (a0) == 0x1028b254u ? 33u : (a0) == 0x1028b257u ? 34u : (a0) == 0x1028b26eu ? 35u : (a0) == 0x1028b274u ? 36u : (a0) == 0x1028b294u ? 37u : (a0) == 0x1028b2a8u ? 38u : (a0) == 0x1028b2abu ? 39u : (a0) == 0x1028b2c2u ? 40u : (a0) == 0x1028b2c7u ? 41u : (a0) == 0x1028b2edu ? 42u : (a0) == 0x1028b2feu ? 43u : (a0) == 0x1028b301u ? 44u : (a0) == 0x1028b316u ? 45u : (a0) == 0x1028b31bu ? 46u : (a0) == 0x1028b320u ? 47u : (a0) == 0x1028b325u ? 48u : (a0) == 0x1028b32au ? 49u : (a0) == 0x1028b32fu ? 50u : (a0) == 0x1028b348u ? 51u : (a0) == 0x1028b350u ? 52u : (a0) == 0x1028b361u ? 53u : (a0) == 0x1028b371u ? 54u : (a0) == 0x1028b37bu ? 55u : (a0) == 0x1028b381u ? 56u : (a0) == 0x1028b386u ? 57u : (a0) == 0x1028b3c0u ? 58u : (a0) == 0x1028b3c5u ? 59u : (a0) == 0x1028b3eau ? 60u : (a0) == 0x1028b425u ? 61u : (a0) == 0x1028b449u ? 62u : (a0) == 0x1028b44eu ? 63u : (a0) == 0x1028b45bu ? 64u : (a0) == 0x1028b46bu ? 65u : (a0) == 0x1028b475u ? 66u : (a0) == 0x1028b47bu ? 67u : (a0) == 0x1028b480u ? 68u : (a0) == 0x1028b4bau ? 69u : (a0) == 0x1028b4bfu ? 70u : (a0) == 0x1028b4e4u ? 71u : (a0) == 0x1028b51fu ? 72u : (a0) == 0x1028b541u ? 73u : (a0) == 0x1028b546u ? 74u : (a0) == 0x1028b557u ? 75u : (a0) == 0x1028b565u ? 76u : (a0) == 0x1028b576u ? 77u : (a0) == 0x1028b581u ? 78u : (a0) == 0x1028b587u ? 79u : (a0) == 0x1028b58cu ? 80u : (a0) == 0x1028b5aau ? 81u : (a0) == 0x1028b5bfu ? 82u : (a0) == 0x1028b5d5u ? 83u : (a0) == 0x1028b5e2u ? 84u : (a0) == 0x1028b5e7u ? 85u : (a0) == 0x1028b60au ? 86u : (a0) == 0x1028b643u ? 87u : (a0) == 0x1028b666u ? 88u : (a0) == 0x1028b66bu ? 89u : (a0) == 0x1028b67bu ? 90u : (a0) == 0x1028b688u ? 91u : (a0) == 0x1028b698u ? 92u : (a0) == 0x1028b6a2u ? 93u : (a0) == 0x1028b6a8u ? 94u : (a0) == 0x1028b6adu ? 95u : (a0) == 0x1028b6e7u ? 96u : (a0) == 0x1028b6ecu ? 97u : (a0) == 0x1028b711u ? 98u : (a0) == 0x1028b74cu ? 99u : (a0) == 0x1028b76eu ? 100u : (a0) == 0x1028b773u ? 101u : (a0) == 0x1028b780u ? 102u : (a0) == 0x1028b790u ? 103u : (a0) == 0x1028b79au ? 104u : (a0) == 0x1028b7a0u ? 105u : (a0) == 0x1028b7a5u ? 106u : (a0) == 0x1028b7dcu ? 107u : (a0) == 0x1028b7e1u ? 108u : (a0) == 0x1028b803u ? 109u : (a0) == 0x1028b824u ? 110u : (a0) == 0x1028b832u ? 111u : (a0) == 0x1028b843u ? 112u : (a0) == 0x1028b853u ? 113u : (a0) == 0x1028b864u ? 114u : (a0) == 0x1028b882u ? 115u : (a0) == 0x1028b88eu ? 116u : (a0) == 0x1028b8acu ? 117u : (a0) == 0x1028b8b4u ? 118u : (a0) == 0x1028b8bcu ? 119u : (a0) == 0x1028b8ceu ? 120u : (a0) == 0x1028b8d8u ? 121u : (a0) == 0x1028b90bu ? 122u : (a0) == 0x1028b910u ? 123u : (a0) == 0x1028b92fu ? 124u : (a0) == 0x1028b934u ? 125u : (a0) == 0x1028b93du ? 126u : (a0) == 0x1028b947u ? 127u : (a0) == 0x1028b97bu ? 128u : (a0) == 0x1028b980u ? 129u : (a0) == 0x1028b99cu ? 130u : (a0) == 0x1028b9a1u ? 131u : (a0) == 0x1028b9b2u ? 132u : (a0) == 0x1028b9c0u ? 133u : (a0) == 0x1028b9cbu ? 134u : (a0) == 0x1028b9e3u ? 135u : (a0) == 0x1028b9f8u ? 136u : (a0) == 0x1028ba0eu ? 137u : (a0) == 0x1028ba1bu ? 138u : (a0) == 0x1028ba20u ? 139u : (a0) == 0x1028ba3du ? 140u : (a0) == 0x1028ba42u ? 141u : (a0) == 0x1028ba52u ? 142u : (a0) == 0x1028ba5bu ? 143u : (a0) == 0x1028ba65u ? 144u : (a0) == 0x1028ba99u ? 145u : (a0) == 0x1028ba9eu ? 146u : (a0) == 0x1028babau ? 147u : (a0) == 0x1028babfu ? 148u : (a0) == 0x1028bac8u ? 149u : (a0) == 0x1028bad2u ? 150u : (a0) == 0x1028bb03u ? 151u : (a0) == 0x1028bb08u ? 152u : (a0) == 0x1028bb21u ? 153u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
