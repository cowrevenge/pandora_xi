/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c83c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void XiSkeletonActor_DefaultMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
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
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t76;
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
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c840cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100c840c;
    case 0x100c841fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c841f;
    case 0x100c8436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8436;
    case 0x100c844bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c844b;
    case 0x100c8459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c8459;
    case 0x100c846bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c846b;
    case 0x100c847du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c847d;
    case 0x100c8492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8492;
    case 0x100c849eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c849e;
    case 0x100c84abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c84ab;
    case 0x100c84b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c84b8;
    case 0x100c84c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c84c4;
    case 0x100c84cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c84cf;
    case 0x100c84e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c84e7;
    case 0x100c84fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c84fa;
    case 0x100c850du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c850d;
    case 0x100c851cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c851c;
    case 0x100c852fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c852f;
    case 0x100c8556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c8556;
    case 0x100c8563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c8563;
    case 0x100c8570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c8570;
    case 0x100c8578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c8578;
    case 0x100c8583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c8583;
    case 0x100c858du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c858d;
    case 0x100c858fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c858f;
    case 0x100c859eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c859e;
    case 0x100c85afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c85af;
    case 0x100c85c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c85c9;
    case 0x100c85cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c85cd;
    case 0x100c85e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c85e3;
    case 0x100c85eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100c85ee;
    case 0x100c85f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c85f8;
    case 0x100c8606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8606;
    case 0x100c8613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8613;
    case 0x100c861bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c861b;
    case 0x100c863eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c863e;
    case 0x100c8640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8640;
    case 0x100c8644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8644;
    case 0x100c8653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8653;
    case 0x100c8662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8662;
    case 0x100c867au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c867a;
    case 0x100c86b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c86b4;
    case 0x100c86d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c86d4;
    case 0x100c86e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c86e5;
    case 0x100c86f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c86f3;
    case 0x100c86f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c86f8;
    case 0x100c8708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8708;
    case 0x100c870fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c870f;
    case 0x100c8714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8714;
    case 0x100c872bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c872b;
    case 0x100c8740u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c8740;
    case 0x100c874cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100c874c;
    case 0x100c8755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8755;
    case 0x100c8761u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8761;
    case 0x100c876du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c876d;
    case 0x100c8779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8779;
    case 0x100c8784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8784;
    case 0x100c878fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c878f;
    case 0x100c879bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c879b;
    case 0x100c87a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c87a3;
    case 0x100c87afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c87af;
    case 0x100c87bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c87bb;
    case 0x100c87c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c87c7;
    case 0x100c87edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c87ed;
    case 0x100c87f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c87f8;
    case 0x100c882au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c882a;
    case 0x100c8836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8836;
    case 0x100c883du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c883d;
    case 0x100c886fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c886f;
    case 0x100c8879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8879;
    case 0x100c8883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8883;
    case 0x100c8891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8891;
    case 0x100c889fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c889f;
    case 0x100c88adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c88ad;
    case 0x100c88bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c88bb;
    case 0x100c88d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c88d1;
    case 0x100c88e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c88e4;
    case 0x100c8916u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100c8916;
    case 0x100c8920u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c8920;
    default: break;
    }
E_100c83c0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t1 = (uint32_t)(uintptr_t)(CXiActor_IsInModelSlotTable((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    xi_st8(pnx_sp0 + (-13), (uint8_t)((uint8_t)t1));
    (XiSkeletonActor_GetMoveVectorRatio(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t3, esi, in_fswx, esi, (pnx_esp - 0x8u), t3, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t6 = (uint32_t)(uintptr_t)((SelectMotionResId_15XiSkeletonActorFfRUiRf_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), ebx, edi, esi, in_fswx, esi, (pnx_esp - 0x10u), t5, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t7 = (*out_edx);
    t8 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t8));
    if (xi_ld32(self + (1896)) == 0u)
    {
        edx = t7;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_4 = t8;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        eax = t6;
        edx = t7;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        edi = xi_ld32(self + (1896));
        loc_4 = t8;
E_100c840c:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t9 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
        *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), t9));
        t12 = (*out_edx);
        if ((uint8_t)t11 == 0u)
        {
            edx = t12;
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = t11;
            edx = t12;
E_100c841f:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t13 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, esi, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t14 = (*out_edx);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
            *out_edx = t14;
            t15 = (CXiSkeletonActor_GetElem_shared_step(t13, t13, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t16 = (*out_edx);
            if (t15 == 0u)
            {
                edx = t16;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
                eax = t15;
E_100c8436:
                t17 = xi_ld32(pnx_sp0 + (-8)) ^ (uint8_t)(eax + 0x30u ^ xi_ld32(pnx_sp0 + (-8)));
                t18 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
                edx = (uint8_t)(eax + 0x30u ^ t18);
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = t17;
            }
        }
    }
E_100c844b:
    if (xi_ld32(self + (128)) != 0u) goto L_100c8920;
E_100c8459:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t19 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t20 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (512))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t21 = (*out_edx);
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        goto L_100c85f8;
    }
    edx = t21;
E_100c846b:
    if (xi_ld32(self + (2008)) != xi_ld32(pnx_sp0 + (-8)))
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100c85f8;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
E_100c847d:
    d22 = (double)xi_ldf32(self + (2012));
    d23 = (double)xi_ldf32(pnx_sp0 + (-12));
    if (d22 == d23)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100c8920;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx);
E_100c8492:
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u));
    edi = 0u;
L_100c849e: ;
E_100c849e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t24 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t25 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t24) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
        edx = t25;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
        edx = t25;
E_100c84ab:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t26 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, eax + edi + 0x24u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t27 = (*out_edx);
        if (t26 == 0u)
        {
            eax = t26;
            edx = t27;
        }
        else
        {
            eax = t26;
E_100c84b8:
            t28 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t28));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t28));
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
E_100c84c4:
    if ((int32_t)(edi + 0x14u) < 140)
    {
        edi = edi + 0x14u;
        goto L_100c849e;
    }
E_100c84cf:
    t32 = xi_ld32(self + (1896));
    d33 = (double)xi_ldf32(pnx_sp0 + (-12));
    xi_stf32(self + (2012), (float)((float)d33));
    if (t32 == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100c8920;
    }
    ebp = t32;
E_100c84e7:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t34 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t36 = (*out_edx);
    if (t35 != 0u)
    {
        eax = t35;
        edx = t36;
        goto L_100c858d;
    }
    edx = t36;
E_100c84fa:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    *out_edx = edx;
    t37 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t39 = (*out_edx);
    if (t38 != 0u)
    {
        eax = t38;
        edx = t39;
        goto L_100c858d;
    }
    eax = t38;
E_100c850d:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t40 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t42 = (*out_edx);
    if (t41 != 0u)
    {
        eax = t41;
        edx = t42;
        goto L_100c858d;
    }
    edx = t42;
E_100c851c:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    *out_edx = edx;
    t43 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t45 = (*out_edx);
    if (t44 == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100c8920;
    }
    eax = t44;
    edx = t45;
E_100c852f:
    t46 = xi_ld32(pnx_sp0 + (-12));
    arg_0x4 = (uint32_t)(t46);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t47 = XiSkeletonActor_get_move_speed_scale(XI_CAST(unsigned char *, ebp + 0x878u), eax, pnx_st, pnx_top, 0u);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    d50 = xi_fr(pnx_fcw, d49 * (double)xi_as_f32(arg_0x4));
    arg_0x4 = xi_as_u32((float)((float)d50));
    eax = t47;
    edx = t48;
    ebp = ebp + 0x674u;
    esi = 0u;
    edi = arg_0x4;
L_100c8556: ;
E_100c8556:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t51 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t52 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t51) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
        edx = t52;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
        edx = t52;
E_100c8563:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t53 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, eax + esi + 0x24u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t54 = (*out_edx);
        if (t53 == 0u)
        {
            eax = t53;
            edx = t54;
        }
        else
        {
            eax = t53;
E_100c8570:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t55 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t56 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi));
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
        }
    }
E_100c8578:
    if ((int32_t)(esi + 0x14u) < 140)
    {
        esi = esi + 0x14u;
        goto L_100c8556;
    }
E_100c8583:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100c858d: ;
E_100c858d:
    ebx = 0u;
L_100c858f: ;
E_100c858f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t58 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(arg_0x4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t59 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t58) + (0)) == 0u)
    {
        eax = t58;
        edx = t59;
    }
    else
    {
        eax = t58;
        edx = t59;
        esi = xi_ld32(XI_PTR(unsigned char *, t58) + (0));
E_100c859e:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t60 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(ebp + 0x674u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t61 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t60) + (0)) == 0u)
        {
            eax = t60;
            edx = t61;
        }
        else
        {
            eax = t60;
            edx = t61;
            edi = xi_ld32(XI_PTR(unsigned char *, t60) + (0));
E_100c85af:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t62 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, ebx + esi + 0x24u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t63 = (*out_edx);
            *out_edx = t63;
            t64 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, ebx + edi + 0x24u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t65 = (*out_edx);
            if (t64 == 0u)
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
E_100c85c9:
                if (esi != 0u)
                {
E_100c85cd:
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                    d66 = xi_fpop(pnx_st, pnx_top);
                    t67 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (36), (float)((float)d66));
                    t68 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t68));
                    *out_eax = t68;
                    *out_edx = t67;
                    t69 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t68));
                    t70 = (*out_edx);
                    eax = t69;
                    edx = t70;
                }
            }
        }
    }
E_100c85e3:
    if ((int32_t)(ebx + 0x14u) < 140)
    {
        ebx = ebx + 0x14u;
        goto L_100c858f;
    }
E_100c85ee:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100c85f8: ;
E_100c85f8:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t71 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t72 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t71) + (512))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t73 = (*out_edx);
    if ((uint8_t)t72 == 0u)
    {
        edx = t73;
E_100c8613:
        arg_0x4 = (uint32_t)(0x41800000u);
    }
    else
    {
        eax = t72;
        edx = t73;
E_100c8606:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        XiSkeletonActor_GetRetIdleFrameTailQue((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t74 = (*out_edx);
        d75 = xi_fpop(pnx_st, pnx_top);
        arg_0x4 = xi_as_u32((float)((float)d75));
        edx = t74;
    }
E_100c861b:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t76 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t77 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (512))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t78 = (*out_edx);
    t79 = -((uint8_t)t77 != 0u) + 1u;
    if ((xi_ld32(pnx_sp0 + (-8)) & 0xffffffu) != 0x706d6au)
    {
        eax = t79;
        edx = t78;
        ebp = t79;
    }
    else
    {
        eax = t79;
        edx = t78;
E_100c863e:
        ebp = 0u;
    }
E_100c8640:
    if ((uint8_t)ebx != 0u) goto L_100c8653;
E_100c8644:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t80 = (uint32_t)(uintptr_t)(XiActor_XiActor_DefSchedularCall((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx)));
    t81 = (*out_edx);
    if ((uint8_t)t80 != 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100c8920;
    }
    eax = t80;
    edx = t81;
L_100c8653: ;
E_100c8653:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t82 = (uint32_t)(uintptr_t)(CXiSkeletonActor_IsReadCompleteBody((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edi, (*out_edx), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t83 = (*out_ecx);
    if ((uint8_t)t82 == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        ecx = t83;
E_100c8662:
        if ((xi_ld32(self + (2112)) & 0x800000u) == 0x800000u)
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
            edx = xi_ld32(self + (2112)) & 0x800000u;
E_100c867a:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
            t84 = arg_0x4;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t84));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            t85 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t85));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
            t86 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t86));
            *out_eax = t85;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t87 = (uint32_t)(uintptr_t)(CXiSkeletonActor_SetMotionFromSources(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t86, 0x3f800000u, t85, 0u, t84, 0x3f800000u, 0u, ebp, 0u, 0u, 0u, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x30u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t88 = (*out_ecx);
            t89 = (*out_edx);
            if (t87 != 0u)
            {
                ecx = t88;
                edx = t89;
                ebx = t84;
E_100c87ed:
                if (xi_ld32(pnx_sp0 + (-8)) != 0x20316469u)
                {
                    eax = xi_ld32(pnx_sp0 + (-8));
                    goto L_100c8836;
                }
E_100c87f8:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                t125 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t125));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x206c6469u));
                *out_eax = t125;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t126 = (uint32_t)(uintptr_t)(CXiSkeletonActor_SetMotionFromSources(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x206c6469u, 0x3f800000u, t125, 0u, ebx, 0x3f800000u, 0u, ebp, 0u, 0u, 0u, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x30u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                if (t126 != 0u)
                {
                    eax = t126;
                    goto L_100c8883;
                }
                eax = t126;
E_100c882a:
                t127 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(self + (2008), (uint32_t)(t127));
L_100c8879: ;
E_100c8879:
                d131 = (double)xi_ldf32(pnx_sp0 + (-12));
                xi_stf32(self + (2012), (float)((float)d131));
            }
            else
            {
                eax = t87;
                ebx = t84;
E_100c86b4:
                t90 = xi_ld8(pnx_sp0 + (-13));
                t91 = xi_ld32(pnx_sp0 + (-8));
                d92 = (double)xi_ldf32(pnx_sp0 + (-12));
                xi_stf32(self + (2012), (float)((float)d92));
                xi_st32(self + (2008), (uint32_t)(t91));
                if ((uint8_t)t90 != 0u)
                {
                    eax = (eax & 0xffffff00u) | t90;
                }
                else
                {
                    edx = t91;
E_100c86d4:
                    t93 = xi_ld32(self + (112));
                    arg_0x4 = (uint32_t)(0u);
                    xi_st8(pnx_sp0 + (-13), (uint8_t)(0u));
                    if (t93 == 0u)
                    {
                        eax = t93;
                    }
                    else
                    {
                        eax = t93;
E_100c86e5:
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0x16u & 1u)
                        {
E_100c86f3:
                            xi_st8(pnx_sp0 + (-13), (uint8_t)(1u));
                        }
E_100c86f8:
                        t94 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
                        if (t94 >> 7u & 1u)
                        {
                            eax = t94;
                            edx = t94 >> 7u;
                            goto L_100c870f;
                        }
                        eax = t94;
                        edx = t94 >> 7u;
E_100c8708:
                        if (!(eax >> 8u & 1u))
                        {
                            eax = eax >> 8u;
                            goto L_100c8714;
                        }
                        eax = eax >> 8u;
L_100c870f: ;
E_100c870f:
                        arg_0x4 = (uint32_t)(1u);
                    }
L_100c8714: ;
E_100c8714:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t95 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                    t96 = (*out_edx);
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t95));
                    *out_edx = t96;
    t97 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t95, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), t95));
                    t98 = (*out_edx);
                    if ((uint8_t)t97 != 0u)
                    {
                        eax = t97;
                    }
                    else
                    {
                        eax = t97;
                        edx = t98;
E_100c872b:
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t99 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                        t100 = (*out_edx);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t99));
                        *out_edx = t100;
    t101 = (uint32_t)(uintptr_t)(XiActor_fn_10084330((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t99, eax, (pnx_esp - 0x8u), t99));
                        t102 = (*out_edx);
                        if ((uint8_t)t101 == 0u)
                        {
                            eax = t101;
                            edx = t102;
E_100c874c:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t104 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t105 = (*out_edx);
                            if (t104 == 0u)
                            {
                                eax = t104;
                                edx = t105;
                                goto L_100c87c7;
                            }
                            eax = t104;
                            edx = t105;
E_100c8755:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t106 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t107 = (*out_edx);
                            if (t106 == 6u)
                            {
                                eax = t106;
                                edx = t107;
                                goto L_100c87c7;
                            }
                            eax = t106;
                            edx = t107;
E_100c8761:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t108 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t109 = (*out_edx);
                            if (t108 == 2u)
                            {
                                eax = t108;
                                edx = t109;
                                goto L_100c8779;
                            }
                            eax = t108;
                            edx = t109;
E_100c876d:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t110 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t111 = (*out_edx);
                            if (t110 != 7u)
                            {
                                eax = t110;
                                edx = t111;
                                goto L_100c8784;
                            }
                            eax = t110;
                            edx = t111;
L_100c8779: ;
E_100c8779:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t112 = (uint32_t)(uintptr_t)((XiActor_XiActor_GetRenderFlags0_Bit13((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                            t113 = (*out_edx);
                            if ((uint8_t)t112 == 1u)
                            {
                                eax = t112;
                                edx = t113;
                                goto L_100c87c7;
                            }
                            eax = t112;
                            edx = t113;
L_100c8784: ;
E_100c8784:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t114 = (uint32_t)(uintptr_t)((XiActor_XiActor_GetRenderFlags0_Bit13((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                            t115 = (*out_edx);
                            if ((uint8_t)t114 == 0u)
                            {
                                eax = t114;
                                edx = t115;
                                goto L_100c879b;
                            }
                            eax = t114;
                            edx = t115;
E_100c878f:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t116 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t117 = (*out_edx);
                            if (t116 == 1u)
                            {
                                eax = t116;
                                edx = t117;
                                goto L_100c87c7;
                            }
                            eax = t116;
                            edx = t117;
L_100c879b: ;
E_100c879b:
                            if (arg_0x4 == 0u)
                            {
                                eax = (eax & 0xffffff00u) | arg_0x4;
                                goto L_100c87af;
                            }
                            eax = (eax & 0xffffff00u) | arg_0x4;
E_100c87a3:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t118 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t119 = (*out_edx);
                            if (t118 == 1u)
                            {
                                eax = t118;
                                edx = t119;
                                goto L_100c87c7;
                            }
                            eax = t118;
                            edx = t119;
L_100c87af: ;
E_100c87af:
                            if ((xi_ld32(self + (2112)) & 0x400000u) != 0u) goto L_100c87c7;
E_100c87bb:
                            if (xi_ld8(pnx_sp0 + (-13)) == 0u)
                            {
                                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-13));
                                goto L_100c8883;
                            }
                            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-13));
L_100c87c7: ;
E_100c87c7:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t120 = (uint32_t)(uintptr_t)((XiSkeletonActor_ShowWeapon((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                            t121 = (*out_edx);
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                            *out_edx = t121;
    t122 = (uint32_t)(uintptr_t)((XiSkeletonActor_ShowWeapon((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0u, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                            t123 = (*out_edx);
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    t124 = (uint32_t)(uintptr_t)((XiSkeletonActor_HideWeapon((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, 0u, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                            eax = t124;
                        }
                        else
                        {
                            eax = t101;
                            edx = t102;
E_100c8740:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            *out_eax = eax;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t103 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                            eax = t103;
                        }
                    }
                }
            }
L_100c8883: ;
E_100c8883:
            if (xi_ld32(self + (1896)) == 0u)
            {
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
                edi = xi_ld32(self + (1896));
E_100c8891:
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t132 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t133 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t134 = (*out_edx);
                if (t133 != 0u) goto L_100c88bb;
                edx = t134;
E_100c889f:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t135 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t136 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t135) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                if (t136 != 0u) goto L_100c88bb;
                eax = t136;
E_100c88ad:
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t137 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                if (t137 == 0u)
                {
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    goto L_100c8920;
                }
L_100c88bb: ;
E_100c88bb:
                t138 = xi_ld32(pnx_sp0 + (-12));
                t139 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                arg_0x4 = (uint32_t)(t138);
                *out_eax = t138;
                *out_edx = t139;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t140 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t139) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t141 = (*out_ecx);
                t142 = (*out_edx);
                if (t140 == 0u)
                {
                    ecx = t141;
                    edx = t142;
                }
                else
                {
                    eax = t140;
                    edx = t142;
E_100c88d1:
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    XiSkeletonActor_get_move_speed_scale(XI_CAST(unsigned char *, edi + 0x878u), eax, pnx_st, pnx_top, 0u);
                    t143 = (*out_ecx);
                    t144 = (*out_edx);
                    d145 = xi_fpop(pnx_st, pnx_top);
                    d146 = xi_fr(pnx_fcw, d145 * (double)xi_as_f32(arg_0x4));
                    arg_0x4 = xi_as_u32((float)((float)d146));
                    ecx = t143;
                    edx = t144;
                }
E_100c88e4:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                t147 = arg_0x4;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t147));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                t148 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t148));
                *out_eax = t147;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t149 = CXiSkeletonActor_SetMotionFromSources(0u, XI_CAST(unsigned char *, edi), t148, 0x3f800000u, t147, 0u, ebx, 0x3f800000u, 0u, ebp, 0u, 0u, 0u, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x30u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                if (t149 == 0u)
                {
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
                else
                {
E_100c8916:
                    xi_st32(self + (2008), (uint32_t)(0x20202020u));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
            }
        }
    }
L_100c8920: ;
E_100c8920:
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_100c8836: ;
E_100c8836:
    if (eax != 0x20316664u) goto L_100c8883;
E_100c883d:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t128 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t128));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x30746664u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t129 = (uint32_t)(uintptr_t)(CXiSkeletonActor_SetMotionFromSources(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x30746664u, 0x3f800000u, t128, 0u, ebx, 0x3f800000u, 0u, ebp, 0u, 0u, 0u, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x30u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if (t129 != 0u)
    {
        eax = t129;
        goto L_100c8883;
    }
E_100c886f:
    t130 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(self + (2008), (uint32_t)(t130));
    eax = t130;
    goto L_100c8879;
}
