/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010ea10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_Eval_1010ea10.h"
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"
#include "FDtCondition_Eval_1010ad90.h"
#include "FDtCondition_IsEmpty_1010a780.h"
#include "FDtDataSet_CallbackList_1010f8a0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter__fixCurrentPos_shared_step_1010d8e0.h"
#include "FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter_1010f3a0.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtHist_HasDefaultNode_1010f210.h"
#include "FDtHist_MoveTo_1010d560.h"
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"
#include "FDtHist_SetAttrValue_1010d5e0.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"
#include "FDtNode_GetLinkedNodeID_101116b0.h"
#include "FDtSubSlot_fn_10110b10_10110b10.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_RefStringCtor_10109140.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtHist_Eval(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4292];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4252;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1020;
    uint32_t loc_102c;
    uint32_t loc_103c;
    uint32_t loc_1048;
    uint32_t loc_1050;
    uint32_t loc_1058;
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
    uint32_t t131;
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
    uint32_t t145;
    uint32_t t15;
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
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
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
    uint32_t t92;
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
    case 0x1010ea33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-4200)); in_esi = xi_ld32(pnx_sp0 + (-4196)); in_ebp = xi_ld32(pnx_sp0 + (-4192)); in_ebx = xi_ld32(pnx_sp0 + (-4188)); loc_1058 = xi_ld32(pnx_sp0 + (-4184)); *out_ebp = xi_ld32(pnx_sp0 + (-4192)); *out_ebx = xi_ld32(pnx_sp0 + (-4188)); *out_edi = xi_ld32(pnx_sp0 + (-4200)); *out_esi = xi_ld32(pnx_sp0 + (-4196)); goto E_1010ea33;
    case 0x1010ea43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-4200)); in_esi = xi_ld32(pnx_sp0 + (-4196)); in_ebp = xi_ld32(pnx_sp0 + (-4192)); loc_1058 = xi_ld32(pnx_sp0 + (-4184)); *out_ebp = xi_ld32(pnx_sp0 + (-4192)); *out_edi = xi_ld32(pnx_sp0 + (-4200)); *out_esi = xi_ld32(pnx_sp0 + (-4196)); goto E_1010ea43;
    case 0x1010ea54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); goto E_1010ea54;
    case 0x1010ea63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ea63;
    case 0x1010ea6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ea6e;
    case 0x1010ea79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ea79;
    case 0x1010ea88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ea88;
    case 0x1010ea95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ea95;
    case 0x1010eaa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eaa0;
    case 0x1010eab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eab3;
    case 0x1010eac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eac2;
    case 0x1010eacfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eacf;
    case 0x1010eadfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eadf;
    case 0x1010eae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eae8;
    case 0x1010eaeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eaea;
    case 0x1010eaf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eaf3;
    case 0x1010eafbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eafb;
    case 0x1010eb04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb04;
    case 0x1010eb06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb06;
    case 0x1010eb0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb0f;
    case 0x1010eb1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb1e;
    case 0x1010eb34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eb34;
    case 0x1010eb38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb38;
    case 0x1010eb43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb43;
    case 0x1010eb47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb47;
    case 0x1010eb50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb50;
    case 0x1010eb66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb66;
    case 0x1010eb6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb6d;
    case 0x1010eb73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb73;
    case 0x1010eb7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb7c;
    case 0x1010eb94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb94;
    case 0x1010eb9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010eb9f;
    case 0x1010ebaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebae;
    case 0x1010ebb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebb8;
    case 0x1010ebc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebc1;
    case 0x1010ebc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebc7;
    case 0x1010ebd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebd0;
    case 0x1010ebd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebd8;
    case 0x1010ebe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebe5;
    case 0x1010ebe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebe7;
    case 0x1010ebf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebf0;
    case 0x1010ebfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ebfb;
    case 0x1010ec04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec04;
    case 0x1010ec0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec0a;
    case 0x1010ec13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec13;
    case 0x1010ec25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec25;
    case 0x1010ec32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec32;
    case 0x1010ec34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec34;
    case 0x1010ec3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec3d;
    case 0x1010ec48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ec48;
    case 0x1010ecb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ecb8;
    case 0x1010ecc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ecc1;
    case 0x1010ecc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ecc6;
    case 0x1010ecceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ecce;
    case 0x1010ecd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ecd5;
    case 0x1010ecdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ecda;
    case 0x1010ed36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ed36;
    case 0x1010ed43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ed43;
    case 0x1010ed4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ed4e;
    case 0x1010edbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010edba;
    case 0x1010edc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010edc3;
    case 0x1010edc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010edc8;
    case 0x1010edd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010edd0;
    case 0x1010edd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010edd7;
    case 0x1010eddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eddc;
    case 0x1010ee3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1058 = xi_ld32(pnx_sp0 + (-4184)); loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010ee3a;
    case 0x1010ee4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ee4f;
    case 0x1010ee60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ee60;
    case 0x1010eeceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eece;
    case 0x1010eed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eed7;
    case 0x1010eedcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eedc;
    case 0x1010eee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eee4;
    case 0x1010eeebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eeeb;
    case 0x1010eef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010eef0;
    case 0x1010ef45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ef45;
    case 0x1010ef50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010ef50;
    case 0x1010efbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010efba;
    case 0x1010efc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010efc3;
    case 0x1010efc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010efc8;
    case 0x1010efd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010efd0;
    case 0x1010efd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010efd7;
    case 0x1010efdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010efdc;
    case 0x1010f037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f037;
    case 0x1010f048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_1050 = xi_ld32(pnx_sp0 + (-4176)); loc_1048 = xi_ld32(pnx_sp0 + (-4168)); loc_103c = xi_ld32(pnx_sp0 + (-4156)); loc_102c = xi_ld32(pnx_sp0 + (-4140)); loc_1020 = xi_ld32(pnx_sp0 + (-4128)); goto E_1010f048;
    case 0x1010f053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f053;
    case 0x1010f05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f05f;
    case 0x1010f06fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f06f;
    case 0x1010f08cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f08c;
    case 0x1010f090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f090;
    case 0x1010f0a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f0a0;
    case 0x1010f0abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f0ab;
    case 0x1010f0bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f0bb;
    case 0x1010f0c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f0c7;
    case 0x1010f0dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f0db;
    case 0x1010f0f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f0f5;
    case 0x1010f10bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f10b;
    case 0x1010f124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010f124;
    default: break;
    }
E_1010ea10:
    xi_st32(pnx_sp0 + (-4188), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4192), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4196), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4200), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4160), (uint32_t)(uintptr_t)(self));
    *out_eax = 0x1058u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-4224), xi_ld32(pnx_sp0 + (-4200)));
    t1 = (uint32_t)(uintptr_t)((FDtHist_CurNode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4184), (uint32_t)(t1));
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        loc_1058 = t1;
        goto L_1010ea43;
    }
E_1010ea33:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_1010ea43: ;
E_1010ea43:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t4 = (FDtDataSet_CallbackList((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-4176), (uint32_t)(t4));
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        ebx = in_ebx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1010f048;
    }
    edx = t5;
    loc_1050 = t4;
E_1010ea54:
    xi_st32(pnx_sp0 + (-4168), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
    xi_st32(pnx_sp0 + (-4128), (uint32_t)(t6));
    eax = t6;
    ebx = in_ebx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_1048 = 0u;
    loc_1020 = t6;
L_1010ea63: ;
E_1010ea63:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010f048;
E_1010ea6e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010f048;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1010ea79:
    if ((uint16_t)loc_1048 != xi_ld16(XI_PTR(unsigned char *, edi) + (70))) goto L_1010eb66;
    ecx = (ecx & 0xffff0000u) | (uint16_t)loc_1048;
E_1010ea88:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (24)) == 0u) goto L_1010eb50;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010ea95:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) != 0u) goto L_1010eb7c;
E_1010eaa0:
    xi_st32(pnx_sp0 + (-4156), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, loc_1050) + (16));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(t7));
    edx = loc_1050;
    loc_103c = 0u;
    loc_102c = t7;
L_1010eab3: ;
E_1010eab3:
    if (xi_ld32(XI_PTR(unsigned char *, loc_102c) + (4)) == 0u) goto L_1010eb50;
    ecx = loc_102c;
E_1010eac2:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
    {
        edx = ecx;
        goto L_1010eb50;
    }
    edx = ecx;
E_1010eacf:
    eax = xi_ld32(XI_PTR(unsigned char *, loc_1020) + (0));
    ecx = xi_ld32(XI_PTR(unsigned char *, loc_1020) + (0));
    ebx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    ebp = xi_ld32(XI_PTR(unsigned char *, edx) + (0)) - xi_ld32(XI_PTR(unsigned char *, loc_1020) + (0));
    edi = 0u;
L_1010eadf: ;
E_1010eadf:
    if (xi_ld32(XI_PTR(unsigned char *, eax + ebp)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010eaf3;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + ebp)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010eae8:
    if (cf) goto L_1010eb38;
E_1010eaea:
    if ((int32_t)(edi + 1u) < 3)
    {
        eax = eax + 4u;
        edi = edi + 1u;
        goto L_1010eadf;
    }
L_1010eaf3: ;
E_1010eaf3:
    eax = ecx;
    esi = 0u;
    edi = ebx - ecx;
L_1010eafb: ;
E_1010eafb:
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1010eb50;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010eb04:
    if (cf) goto L_1010eb0f;
E_1010eb06:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010eafb;
    }
    eax = eax + 4u;
L_1010eb0f: ;
E_1010eb0f:
    if ((uint16_t)loc_103c != xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4160))) + (72))) goto L_1010eb38;
    eax = (eax & 0xffff0000u) | (uint16_t)loc_103c;
    ebp = xi_ld32(pnx_sp0 + (-4160));
E_1010eb1e:
    xi_st32(pnx_sp0 + (-4204), (uint32_t)(ebx + 0xcu));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t8 = (FDtNode_GetLinkedNodeID(XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-4184))), ebx, ebx + 0xcu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        edx = t9;
        goto L_1010ee4f;
    }
E_1010eb34:
    xi_st16(XI_PTR(unsigned char *, ebp) + (72), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (72)) + 1u)));
    loc_1050 = xi_ld32(pnx_sp0 + (-4176));
    loc_1048 = xi_ld32(pnx_sp0 + (-4168));
    loc_1020 = xi_ld32(pnx_sp0 + (-4128));
    loc_103c = xi_ld32(pnx_sp0 + (-4156));
    loc_102c = xi_ld32(pnx_sp0 + (-4140));
L_1010eb38: ;
E_1010eb38:
    if (xi_ld32(XI_PTR(unsigned char *, loc_102c) + (8)) == 0u)
    {
        edx = loc_102c;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, loc_102c) + (8));
        edx = loc_102c;
E_1010eb43:
        xi_st32(pnx_sp0 + (-4140), (uint32_t)(eax));
        loc_102c = eax;
    }
E_1010eb47:
    xi_st32(pnx_sp0 + (-4156), (uint32_t)(loc_103c + 1u));
    loc_103c = loc_103c + 1u;
    goto L_1010eab3;
L_1010eb50: ;
E_1010eb50:
    t116 = xi_ld32(pnx_sp0 + (-4160));
    xi_st16(XI_PTR(unsigned char *, t116) + (70), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t116) + (70)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, t116) + (72), (uint16_t)(0u));
    eax = loc_1020;
    edi = t116;
L_1010eb66: ;
E_1010eb66:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1010eb6d:
        xi_st32(pnx_sp0 + (-4128), (uint32_t)(ecx));
        eax = ecx;
        loc_1020 = ecx;
    }
E_1010eb73:
    xi_st32(pnx_sp0 + (-4168), (uint32_t)(loc_1048 + 1u));
    loc_1048 = loc_1048 + 1u;
    goto L_1010ea63;
L_1010eb7c: ;
E_1010eb7c:
    t57 = xi_ld32(XI_PTR(unsigned char *, loc_1050) + (16));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(t57));
    t58 = xi_ld32(XI_PTR(unsigned char *, loc_1020) + (0)) + 0xcu;
    xi_st32(pnx_sp0 + (-4176), (uint32_t)(t58));
    eax = t57;
    ebp = xi_ld32(XI_PTR(unsigned char *, loc_1020) + (0));
    loc_1050 = t58;
    loc_102c = t57;
L_1010eb94: ;
E_1010eb94:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010ee3a;
E_1010eb9f:
    t59 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-4184), (uint32_t)(t59));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010ee3a;
    loc_1058 = t59;
E_1010ebae:
    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - ebp;
    eax = ebp;
L_1010ebb8: ;
E_1010ebb8:
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010ebd0;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010ebc1:
    if (cf) goto L_1010ed36;
E_1010ebc7:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010ebb8;
    }
L_1010ebd0: ;
E_1010ebd0:
    eax = ebp;
    esi = 0u;
    edi = ebx - ebp;
L_1010ebd8: ;
E_1010ebd8:
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010ee3a;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010ebe5:
    if (cf) goto L_1010ebf0;
E_1010ebe7:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010ebd8;
    }
L_1010ebf0: ;
E_1010ebf0:
    eax = ebx + 0xcu;
    esi = 0u;
    edi = loc_1050 - (ebx + 0xcu);
L_1010ebfb: ;
E_1010ebfb:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) > xi_ld32(XI_PTR(unsigned char *, eax + edi))) goto L_1010ec13;
    cf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < xi_ld32(XI_PTR(unsigned char *, eax + edi));
E_1010ec04:
    if (cf) goto L_1010ed36;
E_1010ec0a:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010ebfb;
    }
L_1010ec13: ;
E_1010ec13:
    eax = xi_ld32(XI_PTR(unsigned char *, loc_102c) + (0)) + 0xcu;
    ebx = xi_ld32(XI_PTR(unsigned char *, loc_102c) + (0));
    ebp = loc_102c;
    esi = 0u;
    edi = loc_1050 - (xi_ld32(XI_PTR(unsigned char *, loc_102c) + (0)) + 0xcu);
L_1010ec25: ;
E_1010ec25:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) > xi_ld32(XI_PTR(unsigned char *, eax + edi))) goto L_1010ee3a;
    edx = xi_ld32(XI_PTR(unsigned char *, eax + edi));
    cf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < xi_ld32(XI_PTR(unsigned char *, eax + edi));
E_1010ec32:
    if (cf) goto L_1010ec3d;
E_1010ec34:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010ec25;
    }
L_1010ec3d: ;
E_1010ec3d:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) == 0u) goto L_1010ed43;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
E_1010ec48:
    *out_eax = eax;
    *out_edx = edx;
    t60 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t61 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    t63 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
    t64 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t65 = (*out_edx);
    *out_edx = t65;
    t66 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t67 = (*out_edx);
    *out_edx = t67;
    t68 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t69 = (*out_edx);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
    *out_edx = t69;
    t70 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t68 + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t71 = (*out_edx);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    *out_edx = t71;
    t72 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t73 = (*out_edx);
    *out_edx = t73;
    t74 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t75 = (*out_edx);
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-4176)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(pnx_sp0 + (-4164)) == 0u) goto L_1010ecc1;
    eax = xi_ld32(pnx_sp0 + (-4164));
E_1010ecb8:
    t76 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        edx = t76;
        goto L_1010ecc6;
    }
L_1010ecc1: ;
E_1010ecc1:
    edx = 0x103d3c84u;
L_1010ecc6: ;
E_1010ecc6:
    if (xi_ld32(pnx_sp0 + (-4152)) == 0u) goto L_1010ecd5;
    eax = xi_ld32(pnx_sp0 + (-4152));
E_1010ecce:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1010ecda;
    }
L_1010ecd5: ;
E_1010ecd5:
    ecx = 0x103d3c84u;
L_1010ecda: ;
E_1010ecda:
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-4212), (uint32_t)(ecx));
    t77 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (24));
    xi_st32(pnx_sp0 + (-4216), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t77), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4176))));
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
    xi_st32(pnx_sp0 + (-4212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156));
    t78 = (FDtHist_SetAttrValue(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4160))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176)), ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t79 = (*out_edx);
    *out_edx = t79;
    t80 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t81 = (*out_edx);
    *out_edx = t81;
    t82 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t83 = (*out_edx);
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t84 = xi_ld32(pnx_sp0 + (-4192));
    t85 = xi_ld32(pnx_sp0 + (-4196));
    t86 = xi_ld32(pnx_sp0 + (-4200));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4160))) + (70), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4160))) + (70)) + 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-4188));
    *out_esi = t85;
    *out_edi = t86;
    *out_ebp = t84;
    return 0u;
L_1010ed36: ;
E_1010ed36:
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(loc_1058));
    eax = loc_1058;
    loc_102c = loc_1058;
    goto L_1010eb94;
L_1010ed43: ;
E_1010ed43:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
E_1010ed4e:
        *out_edx = edx;
        t87 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
        (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t88 = (*out_edx);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
        *out_edx = t88;
        t89 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t87), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t90 = (*out_edx);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        *out_edx = t90;
        t91 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t92 = (*out_edx);
        *out_edx = t92;
        t93 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t94 = (*out_edx);
        t95 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        t96 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
        (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t95 + 0xcu), (uint32_t)(uintptr_t)(pnx_sp0 + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t97 = (*out_edx);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
        *out_edx = t97;
        t98 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t99 = (*out_edx);
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t100 = xi_ld32(pnx_sp0 + (-4172));
        xi_st8(pnx_sp0 + (-4096), (uint8_t)(0u));
        if (t100 == 0u) goto L_1010edc3;
        eax = t100;
E_1010edba:
        t101 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            edx = t101;
            goto L_1010edc8;
        }
L_1010edc3: ;
E_1010edc3:
        edx = 0x103d3c84u;
L_1010edc8: ;
E_1010edc8:
        if (xi_ld32(pnx_sp0 + (-4164)) == 0u) goto L_1010edd7;
        eax = xi_ld32(pnx_sp0 + (-4164));
E_1010edd0:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            goto L_1010eddc;
        }
L_1010edd7: ;
E_1010edd7:
        ecx = 0x103d3c84u;
L_1010eddc: ;
E_1010eddc:
        xi_st32(pnx_sp0 + (-4204), (uint32_t)(0x1000u));
        xi_st32(pnx_sp0 + (-4208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        xi_st32(pnx_sp0 + (-4212), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-4216), (uint32_t)(ecx));
        t102 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (24));
        xi_st32(pnx_sp0 + (-4220), (uint32_t)(t102));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        t103 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
        t104 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (32))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t102), (uint32_t)(uintptr_t)(t102), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x1000u);
        xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        t105 = (NetCellFont_RefStringCtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t106 = (*out_edx);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)(t105));
        xi_st32(pnx_sp0 + (-4208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))));
        xi_st32(pnx_sp0 + (-4212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176));
        *out_edx = t106;
        t107 = (FDtHist_SetAttrValue(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4160))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176)), t105, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t108 = (*out_edx);
        *out_edx = t108;
        t109 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t110 = (*out_edx);
        *out_edx = t110;
        t111 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t112 = (*out_edx);
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
L_1010ee3a: ;
E_1010ee3a:
    t113 = xi_ld32(pnx_sp0 + (-4192));
    t114 = xi_ld32(pnx_sp0 + (-4196));
    t115 = xi_ld32(pnx_sp0 + (-4200));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4160))) + (70), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4160))) + (70)) + 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-4188));
    *out_esi = t114;
    *out_edi = t115;
    *out_ebp = t113;
    return 0u;
L_1010ee4f: ;
E_1010ee4f:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4140))) + (0))) + (28)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4140))) + (0));
        esi = xi_ld32(pnx_sp0 + (-4140));
        goto L_1010ef45;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4140))) + (0));
    esi = xi_ld32(pnx_sp0 + (-4140));
E_1010ee60:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t10 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
    (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(pnx_sp0 + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
    *out_edx = t11;
    t12 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t17 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    t19 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t16 + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
    t20 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-4176)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(pnx_sp0 + (-4164)) == 0u) goto L_1010eed7;
    eax = xi_ld32(pnx_sp0 + (-4164));
E_1010eece:
    t24 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        ecx = t24;
        goto L_1010eedc;
    }
L_1010eed7: ;
E_1010eed7:
    ecx = 0x103d3c84u;
L_1010eedc: ;
E_1010eedc:
    if (xi_ld32(pnx_sp0 + (-4152)) == 0u) goto L_1010eeeb;
    eax = xi_ld32(pnx_sp0 + (-4152));
E_1010eee4:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1010eef0;
    }
L_1010eeeb: ;
E_1010eeeb:
    eax = 0x103d3c84u;
L_1010eef0: ;
E_1010eef0:
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-4212), (uint32_t)(eax));
    t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24));
    xi_st32(pnx_sp0 + (-4216), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4176))));
    xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
    xi_st32(pnx_sp0 + (-4212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168));
    t26 = (FDtHist_SetAttrValue(XI_CAST(unsigned char *, ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176)), ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4156))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(XI_PTR(unsigned char *, ebp) + (72), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (72)) + 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-4188));
    *out_esi = xi_ld32(pnx_sp0 + (-4196));
    *out_edi = xi_ld32(pnx_sp0 + (-4200));
    *out_ebp = xi_ld32(pnx_sp0 + (-4192));
    return 0u;
L_1010ef45: ;
E_1010ef45:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) != 0u)
    {
E_1010ef50:
        *out_eax = eax;
        *out_edx = edx;
        t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
        t33 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        t35 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
        t36 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t37 = (*out_edx);
        *out_edx = t37;
        t38 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t39 = (*out_edx);
        *out_edx = t39;
        t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t41 = (*out_edx);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
        *out_edx = t41;
        t42 = (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t40 + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t43 = (*out_edx);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
        *out_edx = t43;
        t44 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t45 = (*out_edx);
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t46 = xi_ld32(pnx_sp0 + (-4172));
        xi_st8(pnx_sp0 + (-4096), (uint8_t)(0u));
        if (t46 == 0u) goto L_1010efc3;
        eax = t46;
E_1010efba:
        t47 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            edx = t47;
            goto L_1010efc8;
        }
L_1010efc3: ;
E_1010efc3:
        edx = 0x103d3c84u;
L_1010efc8: ;
E_1010efc8:
        if (xi_ld32(pnx_sp0 + (-4164)) == 0u) goto L_1010efd7;
        eax = xi_ld32(pnx_sp0 + (-4164));
E_1010efd0:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            goto L_1010efdc;
        }
L_1010efd7: ;
E_1010efd7:
        ecx = 0x103d3c84u;
L_1010efdc: ;
E_1010efdc:
        xi_st32(pnx_sp0 + (-4204), (uint32_t)(0x1000u));
        xi_st32(pnx_sp0 + (-4208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        xi_st32(pnx_sp0 + (-4212), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-4216), (uint32_t)(ecx));
        t48 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24));
        xi_st32(pnx_sp0 + (-4220), (uint32_t)(t48));
        *out_edx = t48;
        xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4096))), 0x1000u);
        t49 = (*out_edx);
        xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-4204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        t50 = (NetCellFont_RefStringCtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-4204), (uint32_t)(t50));
        xi_st32(pnx_sp0 + (-4208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))));
        xi_st32(pnx_sp0 + (-4212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168));
        t51 = (FDtHist_SetAttrValue(XI_CAST(unsigned char *, ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176)), t50, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t52 = (*out_edx);
        *out_edx = t52;
        t53 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t54 = (*out_edx);
        *out_edx = t54;
        t55 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4176))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t56 = (*out_edx);
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_1010f037:
    xi_st16(XI_PTR(unsigned char *, ebp) + (72), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (72)) + 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-4188));
    *out_esi = xi_ld32(pnx_sp0 + (-4196));
    *out_edi = xi_ld32(pnx_sp0 + (-4200));
    *out_ebp = xi_ld32(pnx_sp0 + (-4192));
    return 0u;
L_1010f048: ;
E_1010f048:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t117 = FDtHist_HasDefaultNode(XI_CAST(unsigned char *, edi));
    t118 = (*out_edx);
    if ((uint8_t)t117 != 0u)
    {
        eax = t117;
        edx = t118;
        goto L_1010f06f;
    }
    eax = t117;
    edx = t118;
E_1010f053:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t119 = FDtHist_NumberOfDispSlots(XI_CAST(unsigned char *, edi), edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t120 = (*out_edx);
    if ((uint16_t)t119 != 0u)
    {
        eax = t119;
        edx = t120;
        goto L_1010f06f;
    }
E_1010f05f:
    *out_ebx = xi_ld32(pnx_sp0 + (-4188));
    *out_esi = xi_ld32(pnx_sp0 + (-4196));
    *out_edi = xi_ld32(pnx_sp0 + (-4200));
    *out_ebp = xi_ld32(pnx_sp0 + (-4192));
    return 1u;
L_1010f06f: ;
E_1010f06f:
    xi_st32(pnx_sp0 + (-4204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-4212), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-4216), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t121 = FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4124))), edi, 2u, 1u, 0u, ebx, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t122 = (*out_edx);
    *out_edx = t122;
    t123 = (FDtHistIter_IsDone(t121, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t124 = (*out_edx);
    if ((uint8_t)t123 != 0u)
    {
        eax = t123;
        edx = t124;
        goto L_1010f10b;
    }
    eax = t123;
    edx = t124;
E_1010f08c:
    edi = xi_ld32(pnx_sp0 + (-4160));
L_1010f090: ;
E_1010f090:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t125 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4120))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t126 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t125) + (40)) == 0u)
    {
        eax = t125;
        edx = t126;
        goto L_1010f0f5;
    }
    eax = t125;
    edx = t126;
    esi = xi_ld32(XI_PTR(unsigned char *, t125) + (40));
E_1010f0a0:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t127 = (FDtCondition_IsEmpty(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t128 = (*out_edx);
    if ((uint8_t)t127 != 0u)
    {
        eax = t127;
        edx = t128;
        goto L_1010f0f5;
    }
    edx = t128;
E_1010f0ab:
    xi_st32(pnx_sp0 + (-4204), (uint32_t)(esi + 0xcu));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)(esi));
    *out_eax = esi + 0xcu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t129 = FDtHistIter__fixCurrentPos_shared_step(XI_CAST(unsigned char *, edi), esi, esi + 0xcu);
    t130 = (*out_edx);
    if (t129 == 0u)
    {
        eax = t129;
        edx = t130;
        goto L_1010f0f5;
    }
    eax = t129;
    edx = t130;
E_1010f0bb:
    xi_st32(pnx_sp0 + (-4204), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t131 = FDtCondition_Eval(XI_CAST(unsigned char *, esi), eax, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t132 = (*out_edx);
    if ((uint8_t)t131 == 0u)
    {
        eax = t131;
        edx = t132;
        goto L_1010f0f5;
    }
    eax = t131;
    edx = t132;
E_1010f0c7:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t133 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4120))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t134 = (*out_edx);
    *out_edx = t134;
    t135 = (FDtSubSlot_fn_10110b10(XI_CAST(uint32_t *, t133), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t136 = (*out_edx);
    if (t135 == 0u)
    {
        eax = t135;
        edx = t136;
        goto L_1010f0f5;
    }
    eax = t135;
    edx = t136;
E_1010f0db:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t137 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4120))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t138 = (*out_edx);
    xi_st32(pnx_sp0 + (-4204), (uint32_t)(1u));
    t139 = xi_ld32(XI_PTR(unsigned char *, t137) + (4));
    xi_st32(pnx_sp0 + (-4208), (uint32_t)(t139));
    *out_eax = t139;
    *out_edx = t138;
    t140 = FDtHist_MoveTo(XI_CAST(unsigned char *, edi), t139, 1u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t141 = (*out_edx);
    if (t140 != 0u)
    {
        eax = t140;
        edx = t141;
        goto L_1010f124;
    }
    eax = t140;
    edx = t141;
L_1010f0f5: ;
E_1010f0f5:
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    t142 = (FDtHistIter_Next(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t143 = (*out_edx);
    *out_edx = t143;
    t144 = (FDtHistIter_IsDone(t142, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t145 = (*out_edx);
    if ((uint8_t)t144 == 0u)
    {
        eax = t144;
        edx = t145;
        goto L_1010f090;
    }
    eax = t144;
    edx = t145;
L_1010f10b: ;
E_1010f10b:
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    (FDtHistIter_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-4188));
    *out_esi = xi_ld32(pnx_sp0 + (-4196));
    *out_edi = xi_ld32(pnx_sp0 + (-4200));
    *out_ebp = xi_ld32(pnx_sp0 + (-4192));
    return 3u;
L_1010f124: ;
E_1010f124:
    xi_st32(pnx_sp0 + (4200), xi_ld32(pnx_sp0 + (-4200)));
    (FDtHistIter_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-4188));
    *out_esi = xi_ld32(pnx_sp0 + (-4196));
    *out_edi = xi_ld32(pnx_sp0 + (-4200));
    *out_ebp = xi_ld32(pnx_sp0 + (-4192));
    return 2u;
    return eax;
}
