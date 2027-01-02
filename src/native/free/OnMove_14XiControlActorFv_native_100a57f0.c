/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a57f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnMove_14XiControlActorFv_native_100a57f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiAtelActor_CopyAndWrapAngles_10086e90.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiControlActor_ActorMoveControl_100aadf0.h"
#include "XiControlActor_ApproachControl_100a9fc0.h"
#include "XiControlActor_BackJumpControl_100aa1f0.h"
#include "XiControlActor_BlowBackControl_100aab70.h"
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_sub_10027120.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t OnMove_14XiControlActorFv_native(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_89 (*(uint8_t *)(uintptr_t)(xi_my + (-137)))
#define l_88 (*(struct o_n23100 *)(uintptr_t)(xi_my + (-136)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-120)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_1018b960_1 *)(uintptr_t)(xi_my + (-104)))
#else
    _Alignas(16) unsigned char xi_block[384];
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_94 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_89 (*(uint8_t *)(uintptr_t)(xi_block + XI_BY(23, 46)))
#define l_88 (*(struct o_n23100 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_78 (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_68 (*(struct o_1018b960_1 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d3;
    double d82;
    double d83;
    double d84;
    double d85;
    double d92;
    double d97;
    double d98;
    double d99;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_90;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    float *t15;
    uintptr_t t16;
    struct o_1000d400_0 *t17;
    uintptr_t t18;
    struct o_100030c0_v5 *t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100057d0_v234 *t21;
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
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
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
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_90.f_0;
            *out_esi = l_90.f_0;
            goto E_100a5815;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5837;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a585b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a585f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5869;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5873;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5899;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a589d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a58c3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5902;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5906;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5918;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5928;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5938;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5947;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5951;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5962;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a596c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a597d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5987;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5998;
        case 22:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            goto E_100a59a8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a59b7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a59c5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a59d6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a59e9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a00;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a12;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a24;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a35;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a3f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a5c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a66;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a83;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5a8d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5aaa;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5ab4;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5ac0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5ad1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5adb;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5aec;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5af6;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b04;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b0e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b1c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b2a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b38;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b46;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b54;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b62;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b6c;
        case 52:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            goto E_100a5b6e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5b78;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5bb8;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5bc1;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5bc8;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5bd9;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5bdd;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5be2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5be7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5bf3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5bfc;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5c08;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5c1a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5c24;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5c2d;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5c5d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5c67;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100a5c76;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5c80;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5c92;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5c9e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5cae;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5cba;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5ccc;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5cd8;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5ce8;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5cf4;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_100a5d31;
        default:
            break;
    }
    l_90.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    l_6c.f_0 = (float)((float)((double)((float)d3)));
    *out_edx = t2;
    t4 = CXiAtelActor_CopyAndWrapAngles((struct o_10086e90_0 *)self, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_89 = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        ecx = t5;
        edx = t6;
        edi = in_edi;
        loc_90 = in_esi;
        goto L_100a5d31;
    }
    ecx = t5;
    edx = t6;
E_100a5815:;
    l_94.f_0 = in_edi;
    l_98.f_0 = self + 0xd4u;
    l_9c.f_0 = self + 0x5b4u;
    *out_ecx = ecx;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(self + 0x5b4u), (struct o_10026eb0_1 *)(self + 0xd4u), &pnx_callee_eax, out_edx);
    t7 = (*out_ecx);
    if ((uint32_t)((struct o_100a57f0_1 *)self)->f_88 & 1u)
    {
        eax = (uint32_t)((struct o_100a57f0_1 *)self)->f_88 & 1u;
        ecx = t7;
    }
    else
    {
        eax = (uint32_t)((struct o_100a57f0_1 *)self)->f_88 & 1u;
    E_100a5837:;
        t8 = *(uint32_t *)&((struct o_100a57f0_1 *)self)->f_44;
        ((struct o_100a57f0_1 *)self)->f_e4 = t8;
        t9 = *(uint32_t *)&((struct o_100a57f0_1 *)self)->f_48;
        ((struct o_100a57f0_1 *)self)->f_e8 = t9;
        t10 = *(uint32_t *)&((struct o_100a57f0_1 *)self)->f_4c;
        ((struct o_100a57f0_1 *)self)->f_ec = t10;
        t11 = ((struct o_100a57f0_1 *)self)->f_50;
        ((struct o_100a57f0_1 *)self)->f_f0 = t11;
        ecx = t10;
    }
E_100a585b:;
    if (eax != 0)
    {
        goto L_100a589d;
    }
E_100a585f:;
    if (((struct o_100a57f0_1 *)self)->f_103_1 != 0u)
    {
        goto L_100a5899;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_103_1;
E_100a5869:;
    if (((struct o_100a57f0_1 *)self)->f_104_1 != 0u)
    {
        goto L_100a5899;
    }
E_100a5873:;
    t12 = *(uint32_t *)&((struct o_100a57f0_1 *)self)->f_c4;
    *(uint32_t *)&l_88.f_0 = (uint32_t)t12;
    t13 = ((struct o_100a57f0_1 *)self)->f_c8;
    *((uintptr_t *)&l_88.f_4) = t13;
    t14 = ((struct o_100a57f0_1 *)self)->f_cc;
    *((uintptr_t *)&l_88.f_8) = t14;
    eax = ((struct o_100a57f0_1 *)self)->f_d0;
L_100a5902:;
E_100a5902:;
    l_7c.f_0 = eax;
L_100a5906:;
E_100a5906:;
    *out_eax = eax;
    *out_edx = ((struct o_100a57f0_1 *)self)->f_0;
    t26 = ((struct o_100a57f0_1 *)self)->f_0;
    t27 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t26)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        eax = t27;
        edx = t29;
        goto L_100a5ad1;
    }
    ecx = t28;
    edx = t29;
E_100a5918:;
    if (((struct o_10001520_v99 *)g_104568fc)->f_8_1 == 0u)
    {
        eax = g_104568fc;
        goto L_100a5a35;
    }
    eax = g_104568fc;
E_100a5928:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t31 = (*out_edx);
    if ((uint32_t)t30 > 0x53u)
    {
        eax = t30;
        edx = t31;
        goto L_100a59d6;
    }
    eax = t30;
    edx = t31;
E_100a5938:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 4:
            ;
        case 28:
            ;
        case 31:
            goto L_100a5947;
        case 2:
            ;
        case 3:
            goto L_100a5b78;
        case 7:
            ;
        case 33:
            ;
        case 44:
            ;
        case 47:
            ;
        case 48:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            goto L_100a59b7;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 29:
            ;
        case 30:
            ;
        case 32:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 45:
            ;
        case 46:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            goto L_100a59d6;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100a5899:;
E_100a5899:;
    if (eax == 0)
    {
        goto L_100a58c3;
    }
L_100a589d:;
E_100a589d:;
    t22 = *(uint32_t *)&((struct o_100a57f0_1 *)self)->f_d4;
    *(uint32_t *)&l_88.f_0 = (uint32_t)t22;
    t23 = ((struct o_100a57f0_1 *)self)->f_d8;
    *((uintptr_t *)&l_88.f_4) = t23;
    t24 = ((struct o_100a57f0_1 *)self)->f_dc;
    *((uintptr_t *)&l_88.f_8) = t24;
    t25 = ((struct o_100a57f0_1 *)self)->f_e0;
    l_7c.f_0 = t25;
    eax = t24;
    goto L_100a5906;
L_100a58c3:;
E_100a58c3:;
    *out_eax = eax;
    t15 = (float *)XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)((struct o_100a57f0_1 *)self)->f_0)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *(uint32_t *)&l_88.f_0 = *(uint32_t *)&(*t15);
    *out_eax = *(uint32_t *)&(*t15);
    t16 = *(uint32_t *)&(*t15);
    t17 = (struct o_1000d400_0 *)XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)((struct o_100a57f0_1 *)self)->f_0)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t18 = t17->f_4;
    *((uintptr_t *)&l_88.f_4) = t18;
    *out_eax = t18;
    t19 = (struct o_100030c0_v5 *)XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)((struct o_100a57f0_1 *)self)->f_0)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t20 = t19->f_8;
    *((uintptr_t *)&l_88.f_8) = t20;
    *out_eax = t20;
    t21 = (struct o_100057d0_v234 *)XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)((struct o_100a57f0_1 *)self)->f_0)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t21->f_c;
    goto L_100a5902;
L_100a5947:;
E_100a5947:;
    if (((struct o_100a57f0_1 *)self)->f_103_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_103_1;
        goto L_100a5962;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_103_1;
E_100a5951:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = (uintptr_t)(&l_88);
    (XI_AT(-156) XiControlActor_ApproachControl(0u, (struct o_100a9fc0_1 *)self, eax, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100a9fc0_1 *)(*out_esi), (uintptr_t)(&l_88), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    edx = t34;
L_100a5b78:;
E_100a5b78:;
    l_98.f_0 = self + 0xd4u;
    l_9c.f_0 = (uintptr_t)(&l_88);
    l_a0.f_0 = (uintptr_t)(&l_78);
    *out_eax = (uintptr_t)(&l_88);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t80 = (vec3_sub(&l_78, (struct o_10003890_v392 *)(&l_88), (struct o_10003890_v392 *)(self + 0xd4u), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t81 = (uint32_t)(*out_edx);
    d82 = (double)((struct o_10005a40_v6653 *)&l_78.f_8)->f_0;
    d83 = (double)((struct o_10005a40_v6653 *)&l_78.f_4)->f_0;
    d84 = (double)l_78.f_0;
    d85 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * d82) + xi_fr(pnx_fcw, d83 * d83)) + xi_fr(pnx_fcw, d84 * d84))));
    if ((xi_fsw(d85, (double)g_1032b7b4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d85, (double)g_1032b7b4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t81;
    E_100a5bc1:;
        ((struct o_100a57f0_1 *)self)->f_f8_1 = (uint8_t)0u;
    }
    else
    {
        eax = xi_fsw(d85, (double)g_1032b7b4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t81;
    E_100a5bb8:;
        ((struct o_100a57f0_1 *)self)->f_f8_1 = (uint8_t)1u;
    }
E_100a5bc8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t86 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if (((struct o_100a57f0_1 *)self)->f_f8_1 != 0u)
    {
        eax = t86;
        ecx = ((uint32_t)t87 & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_f8_1;
        edx = t88;
        goto L_100a5bf3;
    }
    eax = t86;
    ecx = ((uint32_t)t87 & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_f8_1;
    edx = t88;
E_100a5bd9:;
    if (eax == 0)
    {
        goto L_100a5bfc;
    }
E_100a5bdd:;
    if (eax == 0x21u)
    {
        goto L_100a5bfc;
    }
E_100a5be2:;
    if (eax == 0x2fu)
    {
        goto L_100a5bfc;
    }
E_100a5be7:;
    l_98.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t89 = XiActor_fn_10084330((struct o_10056ce0_3 *)self, (*out_eax), (*out_eax), eax);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    if (((uint8_t)t89) != 0u)
    {
        eax = t89;
        ecx = t90;
        edx = t91;
        goto L_100a5bfc;
    }
    eax = t89;
    ecx = t90;
    edx = t91;
L_100a5bf3:;
E_100a5bf3:;
    ((struct o_100a57f0_1 *)self)->a_13c[71].f_2_2 = (uint16_t)0x708u;
L_100a5bfc:;
E_100a5bfc:;
    if (((int16_t)((struct o_100a57f0_1 *)self)->a_13c[71].f_2_2) >= 0)
    {
        edi = ((uint32_t)(self + 0xd4u) & 0xffff0000u) | ((struct o_100a57f0_1 *)self)->a_13c[71].f_2_2;
    E_100a5c08:;
        d92 = (double)l_6c.f_0;
        xi_fpush(pnx_st, pnx_top, d92);
        t93 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        ((struct o_100a57f0_1 *)self)->a_13c[71].f_2_2 = (uint16_t)((uint16_t)((uint32_t)edi - t93));
        eax = t93;
    }
E_100a5c1a:;
    if (((int16_t)((struct o_100a57f0_1 *)self)->a_13c[71].f_2_2) <= 0)
    {
    E_100a5c24:;
        ((struct o_100a57f0_1 *)self)->a_13c[71].f_2_2 = (uint16_t)0u;
    }
E_100a5c2d:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = (uintptr_t)(&l_88);
    CXiControlActor_SetVec4((struct o_100a57c0_0 *)self, (uintptr_t)(&l_88), out_edx);
    t94 = (*out_ecx);
    t95 = (*out_edx);
    l_98.f_0 = self + 0xe4u;
    l_9c.f_0 = self + 0x44u;
    *out_eax = self + 0xe4u;
    t96 = fn_10026e90((struct o_10026e90_0 *)(self + 0x44u), (struct o_10026e90_1 *)(self + 0xe4u), out_edx);
    d97 = (double)((struct o_100a57f0_1 *)self)->f_44;
    if ((xi_fsw(d97, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d97, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d97, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100a5c5d:;
        d98 = xi_fr(pnx_fcw, ((double)((struct o_100a57f0_1 *)self)->f_44) - ((double)g_10329d2c));
        ((struct o_100a57f0_1 *)self)->f_44 = (float)((float)d98);
    }
E_100a5c67:;
    d99 = (double)((struct o_100a57f0_1 *)self)->f_44;
    if (!(d99 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d99, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d99, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100a5c76:;
        d100 = xi_fr(pnx_fcw, ((double)((struct o_100a57f0_1 *)self)->f_44) + ((double)g_10329d2c));
        ((struct o_100a57f0_1 *)self)->f_44 = (float)((float)d100);
    }
E_100a5c80:;
    d101 = (double)((struct o_100a57f0_1 *)self)->f_48;
    if ((xi_fsw(d101, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d101, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d101, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100a5c92:;
        d102 = xi_fr(pnx_fcw, ((double)((struct o_100a57f0_1 *)self)->f_48) - ((double)g_10329d2c));
        ((struct o_100a57f0_1 *)self)->f_48 = (float)((float)d102);
    }
E_100a5c9e:;
    d103 = (double)((struct o_100a57f0_1 *)self)->f_48;
    if (!(d103 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d103, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d103, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100a5cae:;
        d104 = xi_fr(pnx_fcw, ((double)((struct o_100a57f0_1 *)self)->f_48) + ((double)g_10329d2c));
        ((struct o_100a57f0_1 *)self)->f_48 = (float)((float)d104);
    }
E_100a5cba:;
    d105 = (double)((struct o_100a57f0_1 *)self)->f_4c;
    if ((xi_fsw(d105, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d105, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d105, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100a5ccc:;
        d106 = xi_fr(pnx_fcw, ((double)((struct o_100a57f0_1 *)self)->f_4c) - ((double)g_10329d2c));
        ((struct o_100a57f0_1 *)self)->f_4c = (float)((float)d106);
    }
E_100a5cd8:;
    d107 = (double)((struct o_100a57f0_1 *)self)->f_4c;
    if (!(d107 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d107, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d107, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100a5ce8:;
        d108 = xi_fr(pnx_fcw, ((double)((struct o_100a57f0_1 *)self)->f_4c) + ((double)g_10329d2c));
        ((struct o_100a57f0_1 *)self)->f_4c = (float)((float)d108);
    }
E_100a5cf4:;
    *out_eax = eax;
    *out_edx = ((struct o_100a57f0_1 *)self)->f_0;
    t109 = ((struct o_100a57f0_1 *)self)->f_0;
    t110 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t109)->f_230, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t111 = (*out_edx);
    *out_eax = ((struct o_100a57f0_1 *)self)->f_0;
    *out_edx = t111;
    t112 = ((struct o_100a57f0_1 *)self)->f_0;
    t113 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t112)->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t114 = (*out_edx);
    l_98.f_0 = t113;
    t115 = (-(t110 != 0)) + 1u;
    l_9c.f_0 = t115;
    l_a0.f_0 = (uintptr_t)(&l_68);
    (XI_AT(-164) XiZone_XiZone_GetDirLight((struct o_10019250_0 *)g_1065cb04, (uintptr_t)(&l_68), t115, t113, &pnx_callee_eax));
    l_98.f_0 = (uintptr_t)(&l_68);
    *out_edx = ((struct o_100a57f0_1 *)self)->f_0;
    t116 = ((struct o_100a57f0_1 *)self)->f_0;
    XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t116)->f_224, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_68));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
    edi = l_94.f_0;
    loc_90 = l_90.f_0;
L_100a5d31:;
E_100a5d31:;
    l_94.f_0 = self + 0x5b4u;
    l_98.f_0 = self + 0xd4u;
    l_9c.f_0 = self + 0x5b4u;
    *out_eax = self + 0x5b4u;
    {
        pnx_callee_eax = (*out_eax);
        t119 = (vec3_sub((struct o_10003890_v392 *)(self + 0x5b4u), (struct o_10003890_v392 *)(self + 0xd4u), (struct o_10003890_v392 *)(self + 0x5b4u), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    *out_esi = l_90.f_0;
    *out_edi = edi;
    return (t119 & 0xffffff00u) | l_89;
L_100a5962:;
E_100a5962:;
    if (((struct o_100a57f0_1 *)self)->f_104_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_104_1;
        goto L_100a597d;
    }
E_100a596c:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = edx;
    (XI_AT(-156) XiControlActor_BackJumpControl(0u, (struct o_100aa1f0_1 *)self, (uintptr_t)(&l_88), (*out_edi), (*out_esi), in_fswx, (struct o_100aa1f0_6 *)(*out_edi), (struct o_100aa1f0_1 *)(*out_esi), (uintptr_t)(&l_88), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t35 = (*out_edx);
    edx = t35;
    goto L_100a5b78;
L_100a597d:;
E_100a597d:;
    if (((struct o_100a57f0_1 *)self)->f_102_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_102_1;
        goto L_100a5998;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_102_1;
E_100a5987:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = edx;
    (XI_AT(-156) XiControlActor_BlowBackControl(0u, (struct o_100aab70_1 *)self, (struct o_10052820_2 *)(&l_88), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_100aab70_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = (*out_edx);
    edx = t36;
    goto L_100a5b78;
L_100a5998:;
E_100a5998:;
    if (((struct o_100a57f0_1 *)self)->f_101_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_101_1;
        goto L_100a5b6e;
    }
E_100a59a8:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = edx;
    XI_CALL_AT(-148, (uintptr_t)c_100a5dc0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_88));
    t37 = (*out_edx);
    edx = t37;
    goto L_100a5b78;
L_100a59b7:;
E_100a59b7:;
    if (((struct o_100a57f0_1 *)self)->f_102_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_102_1;
    E_100a59c5:;
        l_98.f_0 = (uintptr_t)(&l_88);
        *out_edx = edx;
        (XI_AT(-156) XiControlActor_BlowBackControl(0u, (struct o_100aab70_1 *)self, (struct o_10052820_2 *)(&l_88), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_100aab70_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t33 = (*out_edx);
        edx = t33;
    }
    goto L_100a5b78;
L_100a59d6:;
E_100a59d6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t39 = (*out_edx);
    l_98.f_0 = t38;
    *out_edx = t39;
    t40 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), t38);
    t41 = (*out_edx);
    if (((uint8_t)t40) != 0u)
    {
        eax = t40;
        goto L_100a5a00;
    }
    eax = t40;
    edx = t41;
E_100a59e9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t43 = (*out_edx);
    l_98.f_0 = t42;
    *out_edx = t43;
    t44 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), self, t42);
    t45 = (*out_edx);
    if (((uint8_t)t44) == 0u)
    {
        edx = t45;
        goto L_100a5b78;
    }
    eax = t44;
L_100a5a00:;
E_100a5a00:;
    *out_eax = eax;
    *out_edx = ((struct o_100a57f0_1 *)self)->f_0;
    t46 = ((struct o_100a57f0_1 *)self)->f_0;
    t47 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t46)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t48 = (*out_edx);
    if (t47 != 0)
    {
        edx = t48;
    }
    else
    {
        edx = t48;
    E_100a5a12:;
        *out_eax = ((struct o_100a57f0_1 *)self)->f_0;
        *out_edx = edx;
        t49 = ((struct o_100a57f0_1 *)self)->f_0;
        t50 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t49)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t51 = (*out_edx);
        if (t50 != 0)
        {
            edx = t51;
        }
        else
        {
            eax = t50;
            edx = t51;
        E_100a5a24:;
            l_98.f_0 = (uintptr_t)(&l_88);
            *out_edx = edx;
            XI_CALL_AT(-148, (uintptr_t)c_100a5dc0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_88));
            t52 = (*out_edx);
            edx = t52;
        }
    }
    goto L_100a5b78;
L_100a5a35:;
E_100a5a35:;
    if (((struct o_100a57f0_1 *)self)->f_103_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_103_1;
    E_100a5a5c:;
        if (((struct o_100a57f0_1 *)self)->f_104_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_104_1;
        E_100a5a83:;
            if (((struct o_100a57f0_1 *)self)->f_102_1 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_102_1;
            E_100a5aaa:;
                if (((struct o_100a57f0_1 *)self)->f_101_1 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_101_1;
                E_100a5ab4:;
                    l_98.f_0 = (uintptr_t)(&l_88);
                    *out_edx = (uintptr_t)(&l_88);
                    XiControlActor_ActorMoveControl((struct o_100aadf0_0 *)self, (uintptr_t)(&l_88), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
                    t59 = (*out_edx);
                    edx = t59;
                }
            E_100a5ac0:;
                l_98.f_0 = (uintptr_t)(&l_88);
                XI_CALL_AT(-148, (uintptr_t)c_100a5ec0, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)edx, 1u, (uintptr_t)(&l_88));
                t60 = (*out_edx);
                edx = t60;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_102_1;
            E_100a5a8d:;
                l_98.f_0 = (uintptr_t)(&l_88);
                *out_edx = edx;
                (XI_AT(-156) XiControlActor_BlowBackControl(0u, (struct o_100aab70_1 *)self, (struct o_10052820_2 *)(&l_88), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_100aab70_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t57 = (*out_edx);
                l_98.f_0 = (uintptr_t)(&l_88);
                XI_CALL_AT(-148, (uintptr_t)c_100a5ec0, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t57, 1u, (uintptr_t)(&l_88));
                t58 = (*out_edx);
                edx = t58;
            }
        }
        else
        {
        E_100a5a66:;
            l_98.f_0 = (uintptr_t)(&l_88);
            *out_edx = edx;
            (XI_AT(-156) XiControlActor_BackJumpControl(0u, (struct o_100aa1f0_1 *)self, (uintptr_t)(&l_88), (*out_edi), (*out_esi), in_fswx, (struct o_100aa1f0_6 *)(*out_edi), (struct o_100aa1f0_1 *)(*out_esi), (uintptr_t)(&l_88), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t55 = (*out_edx);
            l_98.f_0 = (uintptr_t)(&l_88);
            XI_CALL_AT(-148, (uintptr_t)c_100a5ec0, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t55, 1u, (uintptr_t)(&l_88));
            t56 = (*out_edx);
            edx = t56;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_103_1;
    E_100a5a3f:;
        l_98.f_0 = (uintptr_t)(&l_88);
        *out_edx = (uintptr_t)(&l_88);
        (XI_AT(-156) XiControlActor_ApproachControl(0u, (struct o_100a9fc0_1 *)self, eax, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100a9fc0_1 *)(*out_esi), (uintptr_t)(&l_88), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t53 = (*out_edx);
        l_98.f_0 = (uintptr_t)(&l_88);
        XI_CALL_AT(-148, (uintptr_t)c_100a5ec0, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t53, 1u, (uintptr_t)(&l_88));
        t54 = (*out_edx);
        edx = t54;
    }
    goto L_100a5b78;
L_100a5ad1:;
E_100a5ad1:;
    if (((struct o_100a57f0_1 *)self)->f_103_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_103_1;
        goto L_100a5aec;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_103_1;
E_100a5adb:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = edx;
    (XI_AT(-156) XiControlActor_ApproachControl(0u, (struct o_100a9fc0_1 *)self, eax, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100a9fc0_1 *)(*out_esi), (uintptr_t)(&l_88), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t61 = (*out_edx);
    edx = t61;
    goto L_100a5b78;
L_100a5aec:;
E_100a5aec:;
    if (((struct o_100a57f0_1 *)self)->f_104_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_104_1;
        goto L_100a5b04;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_104_1;
E_100a5af6:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = (uintptr_t)(&l_88);
    (XI_AT(-156) XiControlActor_BackJumpControl(0u, (struct o_100aa1f0_1 *)self, eax, (*out_edi), (*out_esi), in_fswx, (struct o_100aa1f0_6 *)(*out_edi), (struct o_100aa1f0_1 *)(*out_esi), (uintptr_t)(&l_88), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t62 = (*out_edx);
    edx = t62;
    goto L_100a5b78;
L_100a5b04:;
E_100a5b04:;
    if (((struct o_100a57f0_1 *)self)->f_102_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_102_1;
        goto L_100a5b62;
    }
E_100a5b0e:;
    *out_eax = ((struct o_100a57f0_1 *)self)->f_0;
    *out_edx = edx;
    t63 = ((struct o_100a57f0_1 *)self)->f_0;
    t64 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t63)->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t65 = (*out_edx);
    if (t64 != 0)
    {
        eax = t64;
        edx = t65;
        goto L_100a5b62;
    }
    eax = t64;
E_100a5b1c:;
    *out_eax = eax;
    *out_edx = ((struct o_100a57f0_1 *)self)->f_0;
    t66 = ((struct o_100a57f0_1 *)self)->f_0;
    t67 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t66)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t68 = (*out_edx);
    if (t67 != 0)
    {
        eax = t67;
        edx = t68;
        goto L_100a5b62;
    }
    edx = t68;
E_100a5b2a:;
    *out_eax = ((struct o_100a57f0_1 *)self)->f_0;
    *out_edx = edx;
    t69 = ((struct o_100a57f0_1 *)self)->f_0;
    t70 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t69)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t71 = (*out_edx);
    if (t70 != 0)
    {
        eax = t70;
        edx = t71;
        goto L_100a5b62;
    }
    eax = t70;
E_100a5b38:;
    *out_eax = eax;
    *out_edx = ((struct o_100a57f0_1 *)self)->f_0;
    t72 = ((struct o_100a57f0_1 *)self)->f_0;
    t73 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t72)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t74 = (*out_edx);
    if (t73 != 0)
    {
        eax = t73;
        edx = t74;
        goto L_100a5b62;
    }
    edx = t74;
E_100a5b46:;
    *out_eax = ((struct o_100a57f0_1 *)self)->f_0;
    *out_edx = edx;
    t75 = ((struct o_100a57f0_1 *)self)->f_0;
    t76 = XI_CALL_AT(-148, (uintptr_t)((struct o_100a57f0_v369 *)t75)->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t77 = (*out_edx);
    if (t76 != 0)
    {
        eax = t76;
        edx = t77;
        goto L_100a5b62;
    }
    eax = t76;
    edx = t77;
E_100a5b54:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = edx;
    (XI_AT(-156) XiControlActor_BlowBackControl(0u, (struct o_100aab70_1 *)self, (struct o_10052820_2 *)(&l_88), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_100aab70_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t78 = (*out_edx);
    edx = t78;
    goto L_100a5b78;
L_100a5b62:;
E_100a5b62:;
    if (((struct o_100a57f0_1 *)self)->f_101_1 == 0u)
    {
        goto L_100a5b78;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a57f0_1 *)self)->f_101_1;
E_100a5b6c:;
L_100a5b6e:;
E_100a5b6e:;
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = (uintptr_t)(&l_88);
    XiControlActor_ActorMoveControl((struct o_100aadf0_0 *)self, (uintptr_t)(&l_88), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t79 = (*out_edx);
    edx = t79;
    goto L_100a5b78;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_68
#undef l_6c
#undef l_78
#undef l_7c
#undef l_88
#undef l_89
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove_14XiControlActorFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) OnMove_14XiControlActorFv_native(((a0) == 0x100a5815u ? 1u : (a0) == 0x100a5837u ? 2u : (a0) == 0x100a585bu ? 3u : (a0) == 0x100a585fu ? 4u : (a0) == 0x100a5869u ? 5u : (a0) == 0x100a5873u ? 6u : (a0) == 0x100a5899u ? 7u : (a0) == 0x100a589du ? 8u : (a0) == 0x100a58c3u ? 9u : (a0) == 0x100a5902u ? 10u : (a0) == 0x100a5906u ? 11u : (a0) == 0x100a5918u ? 12u : (a0) == 0x100a5928u ? 13u : (a0) == 0x100a5938u ? 14u : (a0) == 0x100a5947u ? 15u : (a0) == 0x100a5951u ? 16u : (a0) == 0x100a5962u ? 17u : (a0) == 0x100a596cu ? 18u : (a0) == 0x100a597du ? 19u : (a0) == 0x100a5987u ? 20u : (a0) == 0x100a5998u ? 21u : (a0) == 0x100a59a8u ? 22u : (a0) == 0x100a59b7u ? 23u : (a0) == 0x100a59c5u ? 24u : (a0) == 0x100a59d6u ? 25u : (a0) == 0x100a59e9u ? 26u : (a0) == 0x100a5a00u ? 27u : (a0) == 0x100a5a12u ? 28u : (a0) == 0x100a5a24u ? 29u : (a0) == 0x100a5a35u ? 30u : (a0) == 0x100a5a3fu ? 31u : (a0) == 0x100a5a5cu ? 32u : (a0) == 0x100a5a66u ? 33u : (a0) == 0x100a5a83u ? 34u : (a0) == 0x100a5a8du ? 35u : (a0) == 0x100a5aaau ? 36u : (a0) == 0x100a5ab4u ? 37u : (a0) == 0x100a5ac0u ? 38u : (a0) == 0x100a5ad1u ? 39u : (a0) == 0x100a5adbu ? 40u : (a0) == 0x100a5aecu ? 41u : (a0) == 0x100a5af6u ? 42u : (a0) == 0x100a5b04u ? 43u : (a0) == 0x100a5b0eu ? 44u : (a0) == 0x100a5b1cu ? 45u : (a0) == 0x100a5b2au ? 46u : (a0) == 0x100a5b38u ? 47u : (a0) == 0x100a5b46u ? 48u : (a0) == 0x100a5b54u ? 49u : (a0) == 0x100a5b62u ? 50u : (a0) == 0x100a5b6cu ? 51u : (a0) == 0x100a5b6eu ? 52u : (a0) == 0x100a5b78u ? 53u : (a0) == 0x100a5bb8u ? 54u : (a0) == 0x100a5bc1u ? 55u : (a0) == 0x100a5bc8u ? 56u : (a0) == 0x100a5bd9u ? 57u : (a0) == 0x100a5bddu ? 58u : (a0) == 0x100a5be2u ? 59u : (a0) == 0x100a5be7u ? 60u : (a0) == 0x100a5bf3u ? 61u : (a0) == 0x100a5bfcu ? 62u : (a0) == 0x100a5c08u ? 63u : (a0) == 0x100a5c1au ? 64u : (a0) == 0x100a5c24u ? 65u : (a0) == 0x100a5c2du ? 66u : (a0) == 0x100a5c5du ? 67u : (a0) == 0x100a5c67u ? 68u : (a0) == 0x100a5c76u ? 69u : (a0) == 0x100a5c80u ? 70u : (a0) == 0x100a5c92u ? 71u : (a0) == 0x100a5c9eu ? 72u : (a0) == 0x100a5caeu ? 73u : (a0) == 0x100a5cbau ? 74u : (a0) == 0x100a5cccu ? 75u : (a0) == 0x100a5cd8u ? 76u : (a0) == 0x100a5ce8u ? 77u : (a0) == 0x100a5cf4u ? 78u : (a0) == 0x100a5d31u ? 79u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
