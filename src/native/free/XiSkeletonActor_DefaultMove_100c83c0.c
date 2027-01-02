/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c83c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_DefaultMove_100c83c0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "CXiSkeletonActor_GetElem_shared_step_10022340.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "SelectMotionResId_15XiSkeletonActorFfRUiRf_native_100c8bb0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_XiActor_DefSchedularCall_100845f0.h"
#include "XiActor_XiActor_GetRenderFlags0_Bit13_10084140.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_GetMoveVectorRatio_100c8930.h"
#include "XiSkeletonActor_GetRetIdleFrameTailQue_100d4b20.h"
#include "XiSkeletonActor_HideWeapon_100d60e0.h"
#include "XiSkeletonActor_ShowWeapon_100d5f10.h"
#include "XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper_100d60c0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_get_move_speed_scale_10022380.h"

void XiSkeletonActor_DefaultMove(uint32_t pnx_entry, struct o_100c83c0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100c83c0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(struct o_n22946 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    float l_14;
    uint8_t l_d;
    struct o_n22946 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d131;
    double d145;
    double d146;
    double d22;
    double d23;
    double d33;
    double d4;
    double d49;
    double d50;
    double d66;
    double d75;
    double d92;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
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
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uintptr_t t130;
    struct o_100a8770_v296 *t132;
    uintptr_t t133;
    uintptr_t t134;
    struct o_100a8770_v306 *t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10005a40_v6146 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10005a40_v6471 *t29;
    struct o_10003640_1 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_100a8770_v296 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_100c83c0_v701 *t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1008b460_v2780 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    struct o_10005a40_v6146 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10005a40_v6471 *t55;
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
    struct o_10005a40_v6471 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = *(uint32_t *)&l_14;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100c840c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c841f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8436;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_100c844b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_100c8459;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c846b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c847d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8492;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c849e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c84ab;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c84b8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c84c4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c84cf;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c84e7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c84fa;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c850d;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c851c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c852f;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c8556;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c8563;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c8570;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c8578;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c8583;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c858d;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c858f;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c859e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c85af;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c85c9;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c85cd;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c85e3;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c85ee;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c85f8;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8606;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8613;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c861b;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c863e;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8640;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8644;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8653;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8662;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c867a;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c86b4;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c86d4;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c86e5;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c86f3;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c86f8;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8708;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c870f;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8714;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c872b;
        case 51:
            eax = (*out_eax);
            self = ((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c8740;
        case 52:
            eax = (*out_eax);
            self = ((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c874c;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8755;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8761;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c876d;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8779;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8784;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c878f;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c879b;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c87a3;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c87af;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c87bb;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c87c7;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c87ed;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c87f8;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c882a;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8836;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c883d;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c886f;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8879;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8883;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8891;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c889f;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c88ad;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c88bb;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c88d1;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c88e4;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8916;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c83c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_100c8920;
        default:
            break;
    }
    *(uint32_t *)&l_14 = (uint32_t)in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)self);
    t2 = (*out_edx);
    t3 = ((struct o_10003640_1 *)arg_0x4);
    l_24.f_0 = (uintptr_t)t3;
    l_d = (uint8_t)((uint8_t)t1);
    ((XI_AT(-40) XiSkeletonActor_GetMoveVectorRatio(0u, (struct o_100c8930_1 *)self, t2, (*out_esi), in_fswx, (struct o_100c8930_1 *)(*out_esi), (uintptr_t)t3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    d4 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d4));
    l_24.f_0 = (uintptr_t)(&l_c);
    l_28.f_0 = (uintptr_t)(&l_8);
    t5 = arg_0x4;
    l_2c.f_0 = t5;
    *out_eax = t5;
    *out_edx = (uintptr_t)(&l_8);
    t6 = ((XI_AT(-48) SelectMotionResId_15XiSkeletonActorFfRUiRf_native(0u, (struct o_100c8bb0_1 *)self, t5, &l_8, (struct o_100c8bb0_4 *)(&l_c), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_100c8bb0_1 *)(*out_esi), xi_as_f32((uint32_t)t5), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t7 = (*out_edx);
    t8 = l_8;
    l_4.f_0 = t8;
    if (self->f_768 == 0)
    {
        edx = t7;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_4 = t8;
        loc_8 = l_8;
    }
    else
    {
        eax = t6;
        edx = t7;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
        edi = self->f_768;
        loc_4 = t8;
    E_100c840c:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t10 = (*out_edx);
        l_24.f_0 = t9;
        *out_edx = t10;
        t11 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t9);
        t12 = (*out_edx);
        if (((uint8_t)t11) == 0u)
        {
            edx = t12;
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
            loc_4 = l_4.f_0;
            loc_8 = l_8;
        }
        else
        {
            eax = t11;
            edx = t12;
        E_100c841f:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (XI_AT(-36) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t14 = (*out_edx);
            l_24.f_0 = t13;
            *out_edx = t14;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (CXiSkeletonActor_GetElem_shared_step((uintptr_t)((struct o_100c83c0_v631 *)(*out_ecx)), t13, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t16 = (*out_edx);
            if (t15 == 0u)
            {
                edx = t16;
                loc_14 = *(uint32_t *)&l_14;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_4 = l_4.f_0;
                loc_8 = l_8;
            }
            else
            {
                eax = t15;
            E_100c8436:;
                t17 = (uint32_t)l_8 ^ ((uint8_t)(((uint32_t)eax + 0x30u) ^ (uint32_t)l_8));
                t18 = l_8;
                l_8 = t17;
                edx = (uint8_t)(((uint32_t)eax + 0x30u) ^ (uint32_t)t18);
                loc_14 = *(uint32_t *)&l_14;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_4 = l_4.f_0;
                loc_8 = t17;
            }
        }
    }
E_100c844b:;
    if (self->f_80 != 0)
    {
        goto L_100c8920;
    }
E_100c8459:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t19 = self->f_0;
    t20 = XI_CALL_AT(-32, (uintptr_t)((struct o_100c83c0_v647 *)t19)->f_200, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t21 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        goto L_100c85f8;
    }
    edx = t21;
E_100c846b:;
    if (*(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4)) != l_8)
    {
        eax = l_8;
        goto L_100c85f8;
    }
    eax = l_8;
E_100c847d:;
    d22 = (double)self->f_7dc;
    d23 = (double)l_c.f_0;
    if (d22 == d23)
    {
        loc_14 = *(uint32_t *)&l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100c8920;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, d23, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100c8492:;
    arg_0x4 = (uintptr_t)(&self->a_13c[83].f_8_4);
    edi = 0u;
L_100c849e:;
E_100c849e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_13c[83].f_8_4), &pnx_callee_eax), ((struct o_10005a40_v6146 *)pnx_callee_eax));
    }
    t25 = (*out_edx);
    if (t24->f_0 == 0)
    {
        eax = t24->f_0;
        edx = t25;
    }
    else
    {
        eax = t24->f_0;
        edx = t25;
    E_100c84ab:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t26 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(((unsigned char *)((struct o_100c83c0_v668 *)edi) + 36 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), &pnx_callee_eax), pnx_callee_eax);
        }
        t27 = (*out_edx);
        if (t26 == 0)
        {
            eax = t26;
            edx = t27;
        }
        else
        {
            eax = t26;
        E_100c84b8:;
            t28 = *(uint32_t *)&l_c.f_0;
            l_24.f_0 = t28;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_10005a40_v6471 **)eax));
            t29 = *((struct o_10005a40_v6471 **)eax);
            t30 = XI_CALL_AT(-32, (uintptr_t)t29->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 1u, (uintptr_t)t28);
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
E_100c84c4:;
    if (((int32_t)((uint32_t)edi + 0x14u)) < 140)
    {
        edi = (uint32_t)edi + 0x14u;
        goto L_100c849e;
    }
E_100c84cf:;
    t32 = self->f_768;
    d33 = (double)l_c.f_0;
    self->f_7dc = (float)((float)d33);
    if (t32 == 0)
    {
        loc_14 = *(uint32_t *)&l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100c8920;
    }
    ebp = t32;
E_100c84e7:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_100a8770_v296 **)ebp));
    t34 = *((struct o_100a8770_v296 **)ebp);
    t35 = XI_CALL_AT(-32, (uintptr_t)t34->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a8770_v296 **)ebp), (uintptr_t)0u, 0u);
    t36 = (*out_edx);
    if (t35 != 0)
    {
        eax = t35;
        edx = t36;
        goto L_100c858d;
    }
    edx = t36;
E_100c84fa:;
    *out_eax = (uintptr_t)(*((struct o_100c83c0_v701 **)ebp));
    *out_edx = edx;
    t37 = *((struct o_100c83c0_v701 **)ebp);
    t38 = XI_CALL_AT(-32, (uintptr_t)t37->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c83c0_v701 **)ebp), (uintptr_t)0u, 0u);
    t39 = (*out_edx);
    if (t38 != 0)
    {
        eax = t38;
        edx = t39;
        goto L_100c858d;
    }
    eax = t38;
E_100c850d:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_1008b460_v2780 **)ebp));
    t40 = *((struct o_1008b460_v2780 **)ebp);
    t41 = XI_CALL_AT(-32, (uintptr_t)t40->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b460_v2780 **)ebp), (uintptr_t)0u, 0u);
    t42 = (*out_edx);
    if (t41 != 0)
    {
        eax = t41;
        edx = t42;
        goto L_100c858d;
    }
    edx = t42;
E_100c851c:;
    *out_eax = *((uintptr_t *)ebp);
    *out_edx = edx;
    t43 = *((uintptr_t *)ebp);
    t44 = XI_CALL_AT(-32, (uintptr_t)((struct o_100a8770_v306 *)t43)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ebp), (uintptr_t)0u, 0u);
    t45 = (*out_edx);
    if (t44 == 0)
    {
        loc_14 = *(uint32_t *)&l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100c8920;
    }
    eax = t44;
    edx = t45;
E_100c852f:;
    t46 = *(uint32_t *)&l_c.f_0;
    arg_0x4 = t46;
    *out_edx = edx;
    t47 = XiSkeletonActor_get_move_speed_scale((struct o_10022380_0 *)(&((struct o_100c83c0_v729 *)ebp)->p_878), eax, pnx_st, pnx_top, pnx_fcw);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    d50 = xi_fr(pnx_fcw, d49 * ((double)xi_as_f32((uint32_t)arg_0x4)));
    arg_0x4 = xi_as_u32((float)((float)d50));
    eax = t47;
    edx = t48;
    ebp = (uintptr_t)(&((struct o_100c83c0_v729 *)ebp)->p_674);
    esi = 0u;
    edi = (uint32_t)arg_0x4;
L_100c8556:;
E_100c8556:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(ebp, &pnx_callee_eax), ((struct o_10005a40_v6146 *)pnx_callee_eax));
    }
    t52 = (*out_edx);
    if (t51->f_0 == 0)
    {
        eax = t51->f_0;
        edx = t52;
    }
    else
    {
        eax = t51->f_0;
        edx = t52;
    E_100c8563:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t53 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(((unsigned char *)((struct o_100c83c0_v668 *)esi) + 36 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), &pnx_callee_eax), pnx_callee_eax);
        }
        t54 = (*out_edx);
        if (t53 == 0)
        {
            eax = t53;
            edx = t54;
        }
        else
        {
            eax = t53;
        E_100c8570:;
            l_24.f_0 = edi;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_10005a40_v6471 **)eax));
            t55 = *((struct o_10005a40_v6471 **)eax);
            t56 = XI_CALL_AT(-32, (uintptr_t)t55->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 1u, (uintptr_t)edi);
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
        }
    }
E_100c8578:;
    if (((int32_t)((uint32_t)esi + 0x14u)) < 140)
    {
        esi = (uint32_t)esi + 0x14u;
        goto L_100c8556;
    }
E_100c8583:;
    *out_ebx = *(uint32_t *)&l_14;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_100c858d:;
E_100c858d:;
    ebx = 0u;
L_100c858f:;
E_100c858f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(arg_0x4, &pnx_callee_eax), pnx_callee_eax);
    }
    t59 = (*out_edx);
    if (((struct o_100013c0_t3 *)t58)->f_0 == 0u)
    {
        eax = t58;
        edx = t59;
    }
    else
    {
        eax = t58;
        edx = t59;
        esi = ((struct o_100013c0_t3 *)t58)->f_0;
    E_100c859e:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t60 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)ebp + 0x674u, &pnx_callee_eax), pnx_callee_eax);
        }
        t61 = (*out_edx);
        if (((struct o_100013c0_t3 *)t60)->f_0 == 0u)
        {
            eax = t60;
            edx = t61;
        }
        else
        {
            eax = t60;
            edx = t61;
            edi = ((struct o_100013c0_t3 *)t60)->f_0;
        E_100c85af:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t62 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(ebx + esi + 36), &pnx_callee_eax), pnx_callee_eax);
            }
            t63 = (*out_edx);
            *out_edx = t63;
            {
                pnx_callee_eax = (*out_eax);
                t64 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(ebx + edi + 36), &pnx_callee_eax), pnx_callee_eax);
            }
            t65 = (*out_edx);
            if (t64 == 0)
            {
                eax = t64;
                edx = t65;
            }
            else
            {
                eax = t64;
                edx = t65;
                esi = t62;
                edi = t64;
            E_100c85c9:;
                if (esi != 0)
                {
                E_100c85cd:;
                    XI_CALL_AT(-32, (uintptr_t)((struct o_1002dc10_v2476 *)esi)->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002dc10_v2476 *)esi), (uintptr_t)0u, 0u);
                    d66 = xi_fpop(pnx_st, pnx_top);
                    t67 = ((struct o_100c83c0_v821 *)edi)->f_0;
                    ((struct o_100c83c0_v821 *)edi)->f_24 = (float)((float)d66);
                    t68 = *(uint32_t *)&l_c.f_0;
                    l_24.f_0 = t68;
                    *out_eax = t68;
                    *out_edx = (uintptr_t)t67;
                    t69 = XI_CALL_AT(-32, (uintptr_t)t67->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c83c0_v821 *)edi), (uintptr_t)0u, 1u, (uintptr_t)t68);
                    t70 = (*out_edx);
                    eax = t69;
                    edx = t70;
                }
            }
        }
    }
E_100c85e3:;
    if (((int32_t)((uint32_t)ebx + 0x14u)) < 140)
    {
        ebx = (uint32_t)ebx + 0x14u;
        goto L_100c858f;
    }
E_100c85ee:;
    *out_ebx = *(uint32_t *)&l_14;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_100c85f8:;
E_100c85f8:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t71 = self->f_0;
    t72 = XI_CALL_AT(-32, (uintptr_t)((struct o_100c83c0_v647 *)t71)->f_200, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t73 = (*out_edx);
    if (((uint8_t)t72) == 0u)
    {
        edx = t73;
    E_100c8613:;
        arg_0x4 = 0x41800000u;
    }
    else
    {
        eax = t72;
        edx = t73;
    E_100c8606:;
        *out_edx = edx;
        XiSkeletonActor_GetRetIdleFrameTailQue((struct o_100cb390_0 *)self, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
        t74 = (*out_edx);
        d75 = xi_fpop(pnx_st, pnx_top);
        arg_0x4 = xi_as_u32((float)((float)d75));
        edx = t74;
    }
E_100c861b:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t76 = self->f_0;
    t77 = XI_CALL_AT(-32, (uintptr_t)((struct o_100c83c0_v647 *)t76)->f_200, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t78 = (*out_edx);
    t79 = (-(((uint8_t)t77) != 0u)) + 1u;
    if (((uint32_t)l_8 & 0xffffffu) != 0x706d6au)
    {
        eax = t79;
        edx = t78;
        ebp = t79;
    }
    else
    {
        eax = t79;
        edx = t78;
    E_100c863e:;
        ebp = 0u;
    }
E_100c8640:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_100c8653;
    }
E_100c8644:;
    *out_eax = eax;
    *out_edx = edx;
    t80 = (XI_AT(-36) XiActor_XiActor_DefSchedularCall((struct o_100845f0_0 *)self, out_ecx));
    t81 = (*out_edx);
    if (((uint8_t)t80) != 0u)
    {
        loc_14 = *(uint32_t *)&l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100c8920;
    }
    eax = t80;
    edx = t81;
L_100c8653:;
E_100c8653:;
    t82 = (XI_AT(-36) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t83 = (*out_ecx);
    if (((uint8_t)t82) == 0u)
    {
        loc_14 = *(uint32_t *)&l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
    }
    else
    {
        ecx = t83;
    E_100c8662:;
        if (((uint32_t)self->f_840 & 0x800000u) == 0x800000u)
        {
            loc_14 = *(uint32_t *)&l_14;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
        }
        else
        {
            edx = (uint32_t)self->f_840 & 0x800000u;
        E_100c867a:;
            l_24.f_0 = ecx;
            l_28.f_0 = 0u;
            l_2c.f_0 = 0u;
            l_30.f_0 = ebp;
            l_34.f_0 = 0u;
            l_24.f_0 = 0u;
            l_38.f_0 = 0x3f800000u;
            t84 = arg_0x4;
            l_3c.f_0 = t84;
            l_40.f_0 = 0u;
            t85 = *(uint32_t *)&l_c.f_0;
            l_44.f_0 = t85;
            l_48.f_0 = 0x3f800000u;
            t86 = l_8;
            l_4c.f_0 = t86;
            *out_eax = t85;
            *out_edx = edx;
            t87 = (XI_AT(-80) CXiSkeletonActor_SetMotionFromSources(0u, (uintptr_t)self, 0u, t84, 0x3f800000u, 0u, ebp, 0u, 0u, t86, 0x3f800000u, t85, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t88 = (*out_ecx);
            t89 = (*out_edx);
            if (t87 != 0)
            {
                ecx = t88;
                edx = t89;
                ebx = t84;
            E_100c87ed:;
                if (l_8 != 0x20316469u)
                {
                    eax = l_8;
                    goto L_100c8836;
                }
            E_100c87f8:;
                l_24.f_0 = ecx;
                l_28.f_0 = 0u;
                l_2c.f_0 = 0u;
                l_30.f_0 = ebp;
                l_34.f_0 = 0u;
                l_24.f_0 = 0u;
                l_38.f_0 = 0x3f800000u;
                l_3c.f_0 = ebx;
                l_40.f_0 = 0u;
                t125 = *(uint32_t *)&l_c.f_0;
                l_44.f_0 = t125;
                l_48.f_0 = 0x3f800000u;
                l_4c.f_0 = 0x206c6469u;
                *out_eax = t125;
                t126 = (XI_AT(-80) CXiSkeletonActor_SetMotionFromSources(0u, (uintptr_t)self, 0u, ebx, 0x3f800000u, 0u, ebp, 0u, 0u, 0x206c6469u, 0x3f800000u, t125, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                if (t126 != 0u)
                {
                    eax = t126;
                    goto L_100c8883;
                }
                eax = t126;
            E_100c882a:;
                t127 = l_8;
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4)) = t127;
            L_100c8879:;
            E_100c8879:;
                d131 = (double)l_c.f_0;
                self->f_7dc = (float)((float)d131);
            }
            else
            {
                eax = t87;
                ebx = t84;
            E_100c86b4:;
                t90 = l_d;
                t91 = l_8;
                d92 = (double)l_c.f_0;
                self->f_7dc = (float)((float)d92);
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4)) = t91;
                if (((uint8_t)t90) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | t90;
                }
                else
                {
                    edx = t91;
                E_100c86d4:;
                    t93 = self->f_70;
                    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
                    l_d = (uint8_t)0u;
                    if (t93 == 0)
                    {
                        eax = t93;
                    }
                    else
                    {
                        eax = t93;
                    E_100c86e5:;
                        if ((((struct o_10062900_v141 *)eax)->f_12c >> 0x16u) & 1u)
                        {
                        E_100c86f3:;
                            l_d = (uint8_t)1u;
                        }
                    E_100c86f8:;
                        t94 = ((struct o_1002c990_v208 *)eax)->f_120;
                        if (((uint32_t)t94 >> 7u) & 1u)
                        {
                            eax = t94;
                            edx = (uint32_t)t94 >> 7u;
                            goto L_100c870f;
                        }
                        eax = t94;
                        edx = (uint32_t)t94 >> 7u;
                    E_100c8708:;
                        if (!(((uint32_t)eax >> 8u) & 1u))
                        {
                            eax = (uint32_t)eax >> 8u;
                            goto L_100c8714;
                        }
                        eax = (uint32_t)eax >> 8u;
                    L_100c870f:;
                    E_100c870f:;
                        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
                    }
                L_100c8714:;
                E_100c8714:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t95 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t96 = (*out_edx);
                    l_24.f_0 = t95;
                    *out_edx = t96;
                    t97 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t95);
                    t98 = (*out_edx);
                    if (((uint8_t)t97) != 0u)
                    {
                        eax = t97;
                    }
                    else
                    {
                        eax = t97;
                        edx = t98;
                    E_100c872b:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t99 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t100 = (*out_edx);
                        l_24.f_0 = t99;
                        *out_edx = t100;
                        t101 = XiActor_fn_10084330((struct o_10056ce0_3 *)self, (*out_eax), (*out_eax), t99);
                        t102 = (*out_edx);
                        if (((uint8_t)t101) == 0u)
                        {
                            eax = t101;
                            edx = t102;
                        E_100c874c:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t104 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                            t105 = (*out_edx);
                            if (t104 == 0)
                            {
                                eax = t104;
                                edx = t105;
                                goto L_100c87c7;
                            }
                            eax = t104;
                            edx = t105;
                        E_100c8755:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t106 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                            t107 = (*out_edx);
                            if (t106 == 6u)
                            {
                                eax = t106;
                                edx = t107;
                                goto L_100c87c7;
                            }
                            eax = t106;
                            edx = t107;
                        E_100c8761:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t108 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                            t109 = (*out_edx);
                            if (t108 == 2u)
                            {
                                eax = t108;
                                edx = t109;
                                goto L_100c8779;
                            }
                            eax = t108;
                            edx = t109;
                        E_100c876d:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t110 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                            t111 = (*out_edx);
                            if (t110 != 7u)
                            {
                                eax = t110;
                                edx = t111;
                                goto L_100c8784;
                            }
                            eax = t110;
                            edx = t111;
                        L_100c8779:;
                        E_100c8779:;
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t112 = (XiActor_XiActor_GetRenderFlags0_Bit13((struct o_10084140_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t113 = (*out_edx);
                            if (((uint8_t)t112) == 1u)
                            {
                                eax = t112;
                                edx = t113;
                                goto L_100c87c7;
                            }
                            eax = t112;
                            edx = t113;
                        L_100c8784:;
                        E_100c8784:;
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t114 = (XiActor_XiActor_GetRenderFlags0_Bit13((struct o_10084140_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t115 = (*out_edx);
                            if (((uint8_t)t114) == 0u)
                            {
                                eax = t114;
                                edx = t115;
                                goto L_100c879b;
                            }
                            eax = t114;
                            edx = t115;
                        E_100c878f:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t116 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                            t117 = (*out_edx);
                            if (t116 == 1u)
                            {
                                eax = t116;
                                edx = t117;
                                goto L_100c87c7;
                            }
                            eax = t116;
                            edx = t117;
                        L_100c879b:;
                        E_100c879b:;
                            if (((uint8_t)arg_0x4) == 0u)
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
                                goto L_100c87af;
                            }
                            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
                        E_100c87a3:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t118 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                            t119 = (*out_edx);
                            if (t118 == 1u)
                            {
                                eax = t118;
                                edx = t119;
                                goto L_100c87c7;
                            }
                            eax = t118;
                            edx = t119;
                        L_100c87af:;
                        E_100c87af:;
                            if (((uint32_t)self->f_840 & 0x400000u) != 0u)
                            {
                                goto L_100c87c7;
                            }
                        E_100c87bb:;
                            if (l_d == 0u)
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | l_d;
                                goto L_100c8883;
                            }
                            eax = ((uint32_t)eax & 0xffffff00u) | l_d;
                        L_100c87c7:;
                        E_100c87c7:;
                            l_24.f_0 = 0u;
                            l_28.f_0 = 0u;
                            *out_eax = eax;
                            *out_edx = edx;
                            t120 = ((XI_AT(-44) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)self, 0u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                            t121 = (*out_edx);
                            l_24.f_0 = 0u;
                            l_28.f_0 = 1u;
                            *out_edx = t121;
                            t122 = ((XI_AT(-44) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)self, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                            t123 = (*out_edx);
                            l_24.f_0 = 0u;
                            l_28.f_0 = 2u;
                            t124 = ((XI_AT(-44) XiSkeletonActor_HideWeapon((struct o_100cb390_0 *)self, 2u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                            eax = t124;
                        }
                        else
                        {
                            eax = t101;
                            edx = t102;
                        E_100c8740:;
                            l_24.f_0 = 0u;
                            *out_eax = eax;
                            t103 = (XI_AT(-40) XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper((void *)self, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
                            eax = t103;
                        }
                    }
                }
            }
        L_100c8883:;
        E_100c8883:;
            if (self->f_768 == 0)
            {
                loc_14 = *(uint32_t *)&l_14;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
            }
            else
            {
                edi = self->f_768;
            E_100c8891:;
                *out_eax = eax;
                *out_edx = (uintptr_t)(*((struct o_100a8770_v296 **)edi));
                t132 = *((struct o_100a8770_v296 **)edi);
                t133 = XI_CALL_AT(-32, (uintptr_t)t132->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a8770_v296 **)edi), (uintptr_t)0u, 0u);
                t134 = (*out_edx);
                if (t133 != 0)
                {
                    goto L_100c88bb;
                }
                edx = t134;
            E_100c889f:;
                *out_eax = (uintptr_t)(*((struct o_100a8770_v306 **)edi));
                t135 = *((struct o_100a8770_v306 **)edi);
                t136 = XI_CALL_AT(-32, (uintptr_t)t135->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a8770_v306 **)edi), (uintptr_t)0u, 0u);
                if (t136 != 0)
                {
                    goto L_100c88bb;
                }
                eax = t136;
            E_100c88ad:;
                *out_eax = eax;
                t137 = XI_CALL_AT(-32, (uintptr_t)(*((struct o_100c83c0_v701 **)edi))->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c83c0_v701 **)edi), (uintptr_t)0u, 0u);
                if (t137 == 0)
                {
                    loc_14 = *(uint32_t *)&l_14;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                    goto L_100c8920;
                }
            L_100c88bb:;
            E_100c88bb:;
                t138 = *(uint32_t *)&l_c.f_0;
                t139 = *((uintptr_t *)edi);
                arg_0x4 = t138;
                *out_eax = t138;
                *out_edx = t139;
                t140 = XI_CALL_AT(-32, (uintptr_t)((struct o_100a8770_v306 *)t139)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
                t141 = (*out_ecx);
                t142 = (*out_edx);
                if (t140 == 0)
                {
                    ecx = t141;
                    edx = t142;
                }
                else
                {
                    eax = t140;
                    edx = t142;
                E_100c88d1:;
                    *out_edx = edx;
                    XiSkeletonActor_get_move_speed_scale((struct o_10022380_0 *)(&((struct o_100c83c0_v1136 *)edi)->p_878), eax, pnx_st, pnx_top, pnx_fcw);
                    t143 = (*out_ecx);
                    t144 = (*out_edx);
                    d145 = xi_fpop(pnx_st, pnx_top);
                    d146 = xi_fr(pnx_fcw, d145 * ((double)xi_as_f32((uint32_t)arg_0x4)));
                    arg_0x4 = xi_as_u32((float)((float)d146));
                    ecx = t143;
                    edx = t144;
                }
            E_100c88e4:;
                l_24.f_0 = ecx;
                l_28.f_0 = 0u;
                l_2c.f_0 = 0u;
                l_30.f_0 = ebp;
                l_34.f_0 = 0u;
                l_24.f_0 = 0u;
                l_38.f_0 = 0x3f800000u;
                l_3c.f_0 = ebx;
                l_40.f_0 = 0u;
                t147 = arg_0x4;
                l_44.f_0 = t147;
                l_48.f_0 = 0x3f800000u;
                t148 = l_4.f_0;
                l_4c.f_0 = t148;
                *out_eax = t147;
                t149 = (XI_AT(-80) CXiSkeletonActor_SetMotionFromSources(0u, edi, 0u, ebx, 0x3f800000u, 0u, ebp, 0u, 0u, t148, 0x3f800000u, t147, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                if (t149 == 0u)
                {
                    loc_14 = *(uint32_t *)&l_14;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                }
                else
                {
                E_100c8916:;
                    *(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
                    loc_14 = *(uint32_t *)&l_14;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                }
            }
        }
    }
L_100c8920:;
E_100c8920:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_100c8836:;
E_100c8836:;
    if (eax != 0x20316664u)
    {
        goto L_100c8883;
    }
E_100c883d:;
    l_24.f_0 = ecx;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = ebp;
    l_34.f_0 = 0u;
    l_24.f_0 = 0u;
    l_38.f_0 = 0x3f800000u;
    l_3c.f_0 = ebx;
    l_40.f_0 = 0u;
    t128 = *(uint32_t *)&l_c.f_0;
    l_44.f_0 = t128;
    l_48.f_0 = 0x3f800000u;
    l_4c.f_0 = 0x30746664u;
    *out_eax = (uintptr_t)(&l_24);
    t129 = (XI_AT(-80) CXiSkeletonActor_SetMotionFromSources(0u, (uintptr_t)self, 0u, ebx, 0x3f800000u, 0u, ebp, 0u, 0u, 0x30746664u, 0x3f800000u, t128, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (t129 != 0u)
    {
        eax = t129;
        goto L_100c8883;
    }
E_100c886f:;
    t130 = l_8;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4)) = t130;
    eax = t130;
    goto L_100c8879;
    return;
}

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
#undef l_8
#undef l_c
#undef l_d

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_DefaultMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a16) XiSkeletonActor_DefaultMove(((a0) == 0x100c840cu ? 1u : (a0) == 0x100c841fu ? 2u : (a0) == 0x100c8436u ? 3u : (a0) == 0x100c844bu ? 4u : (a0) == 0x100c8459u ? 5u : (a0) == 0x100c846bu ? 6u : (a0) == 0x100c847du ? 7u : (a0) == 0x100c8492u ? 8u : (a0) == 0x100c849eu ? 9u : (a0) == 0x100c84abu ? 10u : (a0) == 0x100c84b8u ? 11u : (a0) == 0x100c84c4u ? 12u : (a0) == 0x100c84cfu ? 13u : (a0) == 0x100c84e7u ? 14u : (a0) == 0x100c84fau ? 15u : (a0) == 0x100c850du ? 16u : (a0) == 0x100c851cu ? 17u : (a0) == 0x100c852fu ? 18u : (a0) == 0x100c8556u ? 19u : (a0) == 0x100c8563u ? 20u : (a0) == 0x100c8570u ? 21u : (a0) == 0x100c8578u ? 22u : (a0) == 0x100c8583u ? 23u : (a0) == 0x100c858du ? 24u : (a0) == 0x100c858fu ? 25u : (a0) == 0x100c859eu ? 26u : (a0) == 0x100c85afu ? 27u : (a0) == 0x100c85c9u ? 28u : (a0) == 0x100c85cdu ? 29u : (a0) == 0x100c85e3u ? 30u : (a0) == 0x100c85eeu ? 31u : (a0) == 0x100c85f8u ? 32u : (a0) == 0x100c8606u ? 33u : (a0) == 0x100c8613u ? 34u : (a0) == 0x100c861bu ? 35u : (a0) == 0x100c863eu ? 36u : (a0) == 0x100c8640u ? 37u : (a0) == 0x100c8644u ? 38u : (a0) == 0x100c8653u ? 39u : (a0) == 0x100c8662u ? 40u : (a0) == 0x100c867au ? 41u : (a0) == 0x100c86b4u ? 42u : (a0) == 0x100c86d4u ? 43u : (a0) == 0x100c86e5u ? 44u : (a0) == 0x100c86f3u ? 45u : (a0) == 0x100c86f8u ? 46u : (a0) == 0x100c8708u ? 47u : (a0) == 0x100c870fu ? 48u : (a0) == 0x100c8714u ? 49u : (a0) == 0x100c872bu ? 50u : (a0) == 0x100c8740u ? 51u : (a0) == 0x100c874cu ? 52u : (a0) == 0x100c8755u ? 53u : (a0) == 0x100c8761u ? 54u : (a0) == 0x100c876du ? 55u : (a0) == 0x100c8779u ? 56u : (a0) == 0x100c8784u ? 57u : (a0) == 0x100c878fu ? 58u : (a0) == 0x100c879bu ? 59u : (a0) == 0x100c87a3u ? 60u : (a0) == 0x100c87afu ? 61u : (a0) == 0x100c87bbu ? 62u : (a0) == 0x100c87c7u ? 63u : (a0) == 0x100c87edu ? 64u : (a0) == 0x100c87f8u ? 65u : (a0) == 0x100c882au ? 66u : (a0) == 0x100c8836u ? 67u : (a0) == 0x100c883du ? 68u : (a0) == 0x100c886fu ? 69u : (a0) == 0x100c8879u ? 70u : (a0) == 0x100c8883u ? 71u : (a0) == 0x100c8891u ? 72u : (a0) == 0x100c889fu ? 73u : (a0) == 0x100c88adu ? 74u : (a0) == 0x100c88bbu ? 75u : (a0) == 0x100c88d1u ? 76u : (a0) == 0x100c88e4u ? 77u : (a0) == 0x100c8916u ? 78u : (a0) == 0x100c8920u ? 79u : 0u), (struct o_100c83c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_100c83c0_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
