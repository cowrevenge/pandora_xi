/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010ea10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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

uint32_t FDtHist_Eval(uint32_t pnx_entry, uintptr_t self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_107c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4220)))
#define l_1078 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4216)))
#define l_1074 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4212)))
#define l_1070 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4208)))
#define l_106c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4204)))
#define l_1068 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4200)))
#define l_1064 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4196)))
#define l_1060 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4192)))
#define l_105c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4188)))
#define l_1058 (*(struct o_1010ea10_v989 *)(uintptr_t)(xi_my + (-4184)))
#define l_1050 (*(struct o_n23151 *)(uintptr_t)(xi_my + (-4176)))
#define l_104c (*(uintptr_t *)(uintptr_t)(xi_my + (-4172)))
#define l_1048 (*(struct o_1010ea10_v1051 *)(uintptr_t)(xi_my + (-4168)))
#define l_1040 (*(struct o_1010ea10_v889 **)(uintptr_t)(xi_my + (-4160)))
#define l_103c (*(struct o_1010ea10_v1051 *)(uintptr_t)(xi_my + (-4156)))
#define l_102c (*(struct o_100446a0_v319 ***)(uintptr_t)(xi_my + (-4140)))
#define l_1020 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4128)))
#define l_101c (*(struct o_1010ea10_v1418 *)(uintptr_t)(xi_my + (-4124)))
#define l_1000 (*(struct o_1010ea10_v1150 *)(uintptr_t)(xi_my + (-4096)))
#else
    _Alignas(16) unsigned char xi_block[8504];
#define l_107c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_1078 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_1074 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_1070 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_106c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_1068 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_1064 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_1060 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_105c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_1058 (*(struct o_1010ea10_v989 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_1050 (*(struct o_n23151 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_104c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_1048 (*(struct o_1010ea10_v1051 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_1040 (*(struct o_1010ea10_v889 **)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_103c (*(struct o_1010ea10_v1051 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_102c (*(struct o_100446a0_v319 ***)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_1020 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_101c (*(struct o_1010ea10_v1418 *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_1000 (*(struct o_1010ea10_v1150 *)(uintptr_t)(xi_block + XI_BY(124, 248)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1020;
    uintptr_t loc_102c;
    uintptr_t loc_103c;
    uintptr_t loc_1048;
    uintptr_t loc_1050;
    uintptr_t loc_1058;
    struct o_1010ea10_v783 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    struct o_1010ea10_v1142 *t103;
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
    struct o_1010ea10_v889 *t116;
    uint32_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    struct o_1010ea10_v1486 *t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    struct o_1000d400_0 *t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t15;
    struct o_10057fb0_v27414 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1010ea10_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_1010ea10_t32 *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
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
    struct o_100446a0_v319 **t57;
    uintptr_t t58;
    struct o_1010ea10_v783 *t59;
    uintptr_t t6;
    struct o_1010ea10_t32 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    struct o_1010ea10_t32 *t68;
    uintptr_t t69;
    struct o_100446a0_v319 **t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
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
    struct o_1010ea10_t32 *t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    struct o_1010ea10_t32 *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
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
            cf = in_cf;
            in_edi = l_1068.f_0;
            in_esi = l_1064.f_0;
            in_ebp = l_1060.f_0;
            in_ebx = l_105c.f_0;
            loc_1058 = (uintptr_t)l_1058.f_0;
            *out_ebp = l_1060.f_0;
            *out_ebx = l_105c.f_0;
            *out_edi = l_1068.f_0;
            *out_esi = l_1064.f_0;
            goto E_1010ea33;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_1068.f_0;
            in_esi = l_1064.f_0;
            in_ebp = l_1060.f_0;
            loc_1058 = (uintptr_t)l_1058.f_0;
            *out_ebp = l_1060.f_0;
            *out_edi = l_1068.f_0;
            *out_esi = l_1064.f_0;
            goto E_1010ea43;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            goto E_1010ea54;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ea63;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ea6e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ea79;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ea88;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ea95;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eaa0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eab3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eac2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eacf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eadf;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eae8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eaea;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eaf3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eafb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb04;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb06;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb0f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb1e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eb34;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb38;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb43;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb47;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb50;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb66;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb6d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb73;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb7c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb94;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010eb9f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebae;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebb8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebc1;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebc7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebd0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebd8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebe5;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebe7;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebf0;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ebfb;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec04;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec0a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec13;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec25;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec32;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec34;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec3d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ec48;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ecb8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ecc1;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ecc6;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ecce;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ecd5;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ecda;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ed36;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ed43;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ed4e;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010edba;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010edc3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010edc8;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010edd0;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010edd7;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eddc;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1058 = (uintptr_t)l_1058.f_0;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010ee3a;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ee4f;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ee60;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eece;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eed7;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eedc;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eee4;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eeeb;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010eef0;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ef45;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010ef50;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010efba;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010efc3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010efc8;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010efd0;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010efd7;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010efdc;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f037;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_1050 = l_1050.f_0;
            loc_1048 = l_1048.f_0;
            loc_103c = l_103c.f_0;
            loc_102c = (uintptr_t)l_102c;
            loc_1020 = l_1020.f_0;
            goto E_1010f048;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f053;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f05f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f06f;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f08c;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f090;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f0a0;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f0ab;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f0bb;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f0c7;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f0db;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f0f5;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f10b;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010f124;
        default:
            break;
    }
    l_105c.f_0 = in_ebx;
    l_1060.f_0 = in_ebp;
    l_1064.f_0 = in_esi;
    l_1068.f_0 = in_edi;
    l_1040 = (struct o_1010ea10_v889 *)self;
    *out_eax = 0x1058u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (FDtHist_CurNode((struct o_1010d220_0 *)self, &pnx_callee_eax), ((struct o_1010ea10_v783 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_1058.f_0 = t1;
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
        loc_1058 = (uintptr_t)t1;
        goto L_1010ea43;
    }
E_1010ea33:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_1010ea43:;
E_1010ea43:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (FDtDataSet_CallbackList(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_1050.f_0 = t4;
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
        ebx = in_ebx;
        edi = self;
        goto L_1010f048;
    }
    edx = t5;
    loc_1050 = t4;
E_1010ea54:;
    l_1048.f_0 = 0u;
    t6 = ((struct o_1002dc10_v2434 *)esi)->f_54;
    l_1020.f_0 = t6;
    eax = t6;
    ebx = in_ebx;
    edi = self;
    loc_1048 = 0u;
    loc_1020 = t6;
L_1010ea63:;
E_1010ea63:;
    if (((struct o_1010ea10_v814 *)eax)->f_4 == 0u)
    {
        goto L_1010f048;
    }
E_1010ea6e:;
    if (((struct o_1010ea10_v814 *)eax)->f_8 == 0)
    {
        goto L_1010f048;
    }
    ecx = ((struct o_1010ea10_v814 *)eax)->f_8;
E_1010ea79:;
    if (((uint16_t)loc_1048) != ((struct o_10052bb0_0 *)edi)->f_46)
    {
        goto L_1010eb66;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)loc_1048);
E_1010ea88:;
    if ((*((struct o_10028cd0_v171 **)eax))->f_18 == 0u)
    {
        goto L_1010eb50;
    }
    eax = (uintptr_t)(*((struct o_10028cd0_v171 **)eax));
E_1010ea95:;
    if (((struct o_100057d0_v234 *)eax)->f_c != 0u)
    {
        goto L_1010eb7c;
    }
E_1010eaa0:;
    l_103c.f_0 = 0u;
    t7 = ((struct o_1010ea10_v824 *)loc_1050)->f_10;
    l_102c = t7;
    edx = loc_1050;
    loc_103c = 0u;
    loc_102c = (uintptr_t)t7;
L_1010eab3:;
E_1010eab3:;
    if (((struct o_10025260_v42 *)loc_102c)->f_4 == 0u)
    {
        goto L_1010eb50;
    }
    ecx = loc_102c;
E_1010eac2:;
    if (((struct o_100030c0_v5 *)ecx)->f_8 == 0u)
    {
        edx = ecx;
        goto L_1010eb50;
    }
    edx = ecx;
E_1010eacf:;
    eax = ((struct o_10005a40_v6146 *)loc_1020)->f_0;
    ecx = ((struct o_10005a40_v6146 *)loc_1020)->f_0;
    ebx = ((struct o_10005a40_v6146 *)edx)->f_0;
    ebp = (uint32_t)((struct o_10005a40_v6146 *)edx)->f_0 - (uint32_t)((struct o_10005a40_v6146 *)loc_1020)->f_0;
    edi = 0u;
L_1010eadf:;
E_1010eadf:;
    if ((*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)ebp)]) > ((struct o_1010ea10_v838 *)eax)->f_0_4)
    {
        goto L_1010eaf3;
    }
    cf = (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)ebp)]) < ((struct o_1010ea10_v838 *)eax)->f_0_4;
E_1010eae8:;
    if (cf)
    {
        goto L_1010eb38;
    }
E_1010eaea:;
    if (((int32_t)((uint32_t)edi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        edi = (uint32_t)edi + 1u;
        goto L_1010eadf;
    }
L_1010eaf3:;
E_1010eaf3:;
    eax = ecx;
    esi = 0u;
    edi = (uint32_t)ebx - (uint32_t)ecx;
L_1010eafb:;
E_1010eafb:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1010ea10_v851 *)eax) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))) > (uint32_t)((struct o_1010ea10_v851 *)eax)->f_0)
    {
        edx = ((struct o_1010ea10_v851 *)eax)->f_0;
        goto L_1010eb50;
    }
    edx = ((struct o_1010ea10_v851 *)eax)->f_0;
    cf = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1010ea10_v851 *)eax) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))) < (uint32_t)((struct o_1010ea10_v851 *)eax)->f_0;
E_1010eb04:;
    if (cf)
    {
        goto L_1010eb0f;
    }
E_1010eb06:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010eafb;
    }
    eax = (uint32_t)eax + 4u;
L_1010eb0f:;
E_1010eb0f:;
    if (((uint16_t)loc_103c) != l_1040->f_48)
    {
        goto L_1010eb38;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)loc_103c);
    ebp = (uintptr_t)l_1040;
E_1010eb1e:;
    l_106c.f_0 = (uintptr_t)(&((struct o_10001520_v178 *)ebx)->a_4[2]);
    l_1070.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebx);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (FDtNode_GetLinkedNodeID(l_1058.f_0, (uintptr_t)((struct o_10001520_v178 *)ebx), (uintptr_t)(&((struct o_10001520_v178 *)ebx)->a_4[2]), &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        edx = t9;
        goto L_1010ee4f;
    }
E_1010eb34:;
    ((struct o_1010ea10_v879 *)ebp)->f_48 = (uint16_t)((uint16_t)(((struct o_1010ea10_v879 *)ebp)->f_48 + 1u));
    loc_1050 = l_1050.f_0;
    loc_1048 = l_1048.f_0;
    loc_1020 = l_1020.f_0;
    loc_103c = l_103c.f_0;
    loc_102c = (uintptr_t)l_102c;
L_1010eb38:;
E_1010eb38:;
    if (((struct o_10025260_v42 *)loc_102c)->f_8 == 0u)
    {
        edx = loc_102c;
    }
    else
    {
        eax = ((struct o_10025260_v42 *)loc_102c)->f_8;
        edx = loc_102c;
    E_1010eb43:;
        l_102c = ((struct o_100446a0_v319 **)eax);
        loc_102c = (uintptr_t)((struct o_100446a0_v319 **)eax);
    }
E_1010eb47:;
    l_103c.f_0 = (uint32_t)((uint32_t)loc_103c + 1u);
    loc_103c = (uint32_t)loc_103c + 1u;
    goto L_1010eab3;
L_1010eb50:;
E_1010eb50:;
    t116 = l_1040;
    t116->f_46 = (uint16_t)((uint16_t)(t116->f_46 + 1u));
    t116->f_48 = (uint16_t)0u;
    eax = (uintptr_t)((struct o_10005a40_v6146 *)loc_1020);
    edi = (uintptr_t)t116;
L_1010eb66:;
E_1010eb66:;
    if (((struct o_1010ea10_v814 *)eax)->f_8 != 0)
    {
        ecx = ((struct o_1010ea10_v814 *)eax)->f_8;
    E_1010eb6d:;
        l_1020.f_0 = ecx;
        eax = ecx;
        loc_1020 = ecx;
    }
E_1010eb73:;
    l_1048.f_0 = (uint32_t)((uint32_t)loc_1048 + 1u);
    loc_1048 = (uint32_t)loc_1048 + 1u;
    goto L_1010ea63;
L_1010eb7c:;
E_1010eb7c:;
    t57 = ((struct o_1010ea10_v824 *)loc_1050)->f_10;
    l_102c = t57;
    t58 = (uint32_t)((struct o_10005a40_v6146 *)loc_1020)->f_0 + 0xcu;
    l_1050.f_0 = t58;
    eax = (uintptr_t)t57;
    ebp = ((struct o_10005a40_v6146 *)loc_1020)->f_0;
    loc_1050 = t58;
    loc_102c = (uintptr_t)t57;
L_1010eb94:;
E_1010eb94:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        goto L_1010ee3a;
    }
E_1010eb9f:;
    t59 = ((struct o_1010ea10_v910 *)eax)->f_8;
    l_1058.f_0 = t59;
    if (((struct o_1010ea10_v910 *)eax)->f_8 == 0)
    {
        goto L_1010ee3a;
    }
    loc_1058 = (uintptr_t)t59;
E_1010ebae:;
    ebx = ((struct o_10005a40_v6146 *)eax)->f_0;
    esi = 0u;
    edi = (uint32_t)((struct o_10005a40_v6146 *)eax)->f_0 - (uint32_t)ebp;
    eax = ebp;
L_1010ebb8:;
E_1010ebb8:;
    if ((*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010ea10_v838 *)eax)->f_0_4)
    {
        goto L_1010ebd0;
    }
    cf = (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010ea10_v838 *)eax)->f_0_4;
E_1010ebc1:;
    if (cf)
    {
        goto L_1010ed36;
    }
E_1010ebc7:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010ebb8;
    }
L_1010ebd0:;
E_1010ebd0:;
    eax = ebp;
    esi = 0u;
    edi = (uint32_t)ebx - (uint32_t)ebp;
L_1010ebd8:;
E_1010ebd8:;
    if ((*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010ea10_v838 *)eax)->f_0_4)
    {
        goto L_1010ee3a;
    }
    cf = (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010ea10_v838 *)eax)->f_0_4;
E_1010ebe5:;
    if (cf)
    {
        goto L_1010ebf0;
    }
E_1010ebe7:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010ebd8;
    }
L_1010ebf0:;
E_1010ebf0:;
    eax = (uint32_t)ebx + 0xcu;
    esi = 0u;
    edi = (uint32_t)loc_1050 - ((uint32_t)ebx + 0xcu);
L_1010ebfb:;
E_1010ebfb:;
    if (((struct o_1010ea10_v838 *)eax)->f_0_4 > (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]))
    {
        goto L_1010ec13;
    }
    cf = ((struct o_1010ea10_v838 *)eax)->f_0_4 < (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]);
E_1010ec04:;
    if (cf)
    {
        goto L_1010ed36;
    }
E_1010ec0a:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010ebfb;
    }
L_1010ec13:;
E_1010ec13:;
    eax = ((struct o_100013c0_t3 *)loc_102c)->f_0 + 0xcu;
    ebx = ((struct o_100013c0_t3 *)loc_102c)->f_0;
    ebp = (uintptr_t)((struct o_100013c0_t3 *)loc_102c);
    esi = 0u;
    edi = (uint32_t)loc_1050 - (((struct o_100013c0_t3 *)loc_102c)->f_0 + 0xcu);
L_1010ec25:;
E_1010ec25:;
    if (((struct o_1010ea10_v838 *)eax)->f_0_4 > (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]))
    {
        goto L_1010ee3a;
    }
    edx = *(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)];
    cf = ((struct o_1010ea10_v838 *)eax)->f_0_4 < (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]);
E_1010ec32:;
    if (cf)
    {
        goto L_1010ec3d;
    }
E_1010ec34:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010ec25;
    }
L_1010ec3d:;
E_1010ec3d:;
    if (((struct o_100446a0_v319 *)ebx)->f_1c == 0u)
    {
        goto L_1010ed43;
    }
    eax = ((struct o_100446a0_v319 *)ebx)->f_1c;
E_1010ec48:;
    *out_eax = eax;
    *out_edx = edx;
    t60 = *((struct o_1010ea10_t32 **)ebp);
    t61 = (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t62 = (*out_edx);
    l_106c.f_0 = (uintptr_t)(&l_1058);
    t63 = (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)t60, (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    l_106c.f_0 = (uintptr_t)(&l_1058);
    *out_edx = (uintptr_t)(&l_1058);
    {
        pnx_callee_esi = (*out_esi);
        t64 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_103c), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t65 = (*out_edx);
    *out_edx = t65;
    t66 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t67 = (*out_edx);
    *out_edx = t67;
    t68 = *((struct o_1010ea10_t32 **)ebp);
    (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t69 = (*out_edx);
    l_106c.f_0 = (uintptr_t)(&l_1058);
    *out_eax = (uintptr_t)(&l_1058);
    *out_edx = t69;
    t70 = (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)(((unsigned char *)t68 + XI_BY(0xc, 0x10))), (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    t71 = (*out_edx);
    l_106c.f_0 = (uintptr_t)(&l_1058);
    *out_edx = t71;
    {
        pnx_callee_esi = (*out_esi);
        t72 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_1048), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t73 = (*out_edx);
    *out_edx = t73;
    t74 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t75 = (*out_edx);
    (GNString_fn_10109110((uintptr_t)(&l_1050), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    if ((*((uintptr_t *)&l_1048.p_4)) == 0)
    {
        goto L_1010ecc1;
    }
    eax = *((uintptr_t *)&l_1048.p_4);
E_1010ecb8:;
    t76 = ((struct o_1000d400_0 *)eax)->f_4;
    if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
    {
        edx = t76;
        goto L_1010ecc6;
    }
L_1010ecc1:;
E_1010ecc1:;
    edx = (uintptr_t)(&g_103d3c84);
L_1010ecc6:;
E_1010ecc6:;
    if ((*((uintptr_t *)&l_103c.p_4)) == 0)
    {
        goto L_1010ecd5;
    }
    eax = *((uintptr_t *)&l_103c.p_4);
E_1010ecce:;
    if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
    {
        ecx = ((struct o_1000d400_0 *)eax)->f_4;
        goto L_1010ecda;
    }
L_1010ecd5:;
E_1010ecd5:;
    ecx = (uintptr_t)(&g_103d3c84);
L_1010ecda:;
E_1010ecda:;
    l_106c.f_0 = (uintptr_t)(&l_1050);
    l_1070.f_0 = edx;
    l_1074.f_0 = ecx;
    t77 = (*((struct o_100108b0_v501 **)ebp))->f_18;
    l_1078.f_0 = t77;
    XI_CALL_AT(-4200, (uintptr_t)(*((struct o_100108b0_v501 **)ebp))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t77, (uintptr_t)ecx, (uintptr_t)edx, (uintptr_t)(&l_1050));
    l_106c.f_0 = (uintptr_t)(&l_1050);
    l_1070.f_0 = (uintptr_t)(&l_1048);
    l_1074.f_0 = (uintptr_t)(&l_103c);
    *out_eax = (uintptr_t)(&l_1050);
    *out_edx = (uintptr_t)(&l_103c);
    t78 = ((XI_AT(-4216) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)l_1040, (struct o_1010d5e0_1 *)(&l_103c), (struct o_1010d5e0_1 *)(&l_1048), (uintptr_t)(&l_1050), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t79 = (*out_edx);
    *out_edx = t79;
    t80 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1050), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t81 = (*out_edx);
    *out_edx = t81;
    t82 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1048), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t83 = (*out_edx);
    (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_103c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t84 = l_1060.f_0;
    t85 = l_1064.f_0;
    t86 = l_1068.f_0;
    l_1040->f_46 = (uint16_t)((uint16_t)(l_1040->f_46 + 1u));
    *out_ebx = l_105c.f_0;
    *out_esi = t85;
    *out_edi = t86;
    *out_ebp = t84;
    return 0u;
L_1010ed36:;
E_1010ed36:;
    l_102c = ((struct o_100446a0_v319 **)loc_1058);
    eax = (uintptr_t)((struct o_100446a0_v319 **)loc_1058);
    loc_102c = (uintptr_t)((struct o_100446a0_v319 **)loc_1058);
    goto L_1010eb94;
L_1010ed43:;
E_1010ed43:;
    if (((struct o_10005a40_v6463 *)ebx)->f_20 != 0u)
    {
        eax = ((struct o_10005a40_v6463 *)ebx)->f_20;
    E_1010ed4e:;
        *out_edx = edx;
        t87 = *((struct o_1010ea10_t32 **)ebp);
        (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t88 = (*out_edx);
        l_106c.f_0 = (uintptr_t)(&l_1058);
        *out_eax = (uintptr_t)(&l_1058);
        *out_edx = t88;
        t89 = (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)t87, (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
        t90 = (*out_edx);
        l_106c.f_0 = (uintptr_t)(&l_1058);
        *out_edx = t90;
        {
            pnx_callee_esi = (*out_esi);
            t91 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_1048), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t92 = (*out_edx);
        *out_edx = t92;
        t93 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t94 = (*out_edx);
        t95 = *((struct o_1010ea10_t32 **)ebp);
        t96 = (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        l_106c.f_0 = (uintptr_t)(&l_1058);
        *out_edx = (uintptr_t)(&l_1058);
        (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)(((unsigned char *)t95 + XI_BY(0xc, 0x10))), (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
        t97 = (*out_edx);
        l_106c.f_0 = (uintptr_t)(&l_1058);
        *out_eax = (uintptr_t)(&l_1058);
        *out_edx = t97;
        {
            pnx_callee_esi = (*out_esi);
            t98 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_1050), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t99 = (*out_edx);
        (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t100 = l_104c;
        l_1000.f_0 = (uint8_t)0u;
        if (t100 == 0)
        {
            goto L_1010edc3;
        }
        eax = t100;
    E_1010edba:;
        t101 = ((struct o_1000d400_0 *)eax)->f_4;
        if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
        {
            edx = t101;
            goto L_1010edc8;
        }
    L_1010edc3:;
    E_1010edc3:;
        edx = (uintptr_t)(&g_103d3c84);
    L_1010edc8:;
    E_1010edc8:;
        if ((*((uintptr_t *)&l_1048.p_4)) == 0)
        {
            goto L_1010edd7;
        }
        eax = *((uintptr_t *)&l_1048.p_4);
    E_1010edd0:;
        if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
        {
            ecx = ((struct o_1000d400_0 *)eax)->f_4;
            goto L_1010eddc;
        }
    L_1010edd7:;
    E_1010edd7:;
        ecx = (uintptr_t)(&g_103d3c84);
    L_1010eddc:;
    E_1010eddc:;
        l_106c.f_0 = 0x1000u;
        l_1070.f_0 = (uintptr_t)(&l_1000);
        l_1074.f_0 = edx;
        l_1078.f_0 = ecx;
        t102 = (*((struct o_1010ea10_v1142 **)ebp))->f_18;
        l_107c.f_0 = t102;
        *out_eax = (uintptr_t)(*((struct o_1010ea10_v1142 **)ebp));
        t103 = *((struct o_1010ea10_v1142 **)ebp);
        t104 = XI_CALL_AT(-4200, (uintptr_t)t103->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)t102, (uintptr_t)0u, 5u, (uintptr_t)t102, (uintptr_t)ecx, (uintptr_t)edx, (uintptr_t)(&l_1000), (uintptr_t)0x1000u);
        *((uint8_t *)&l_1000.p_fff) = (uint8_t)0u;
        l_106c.f_0 = (uintptr_t)(&l_1000);
        *out_edx = (uintptr_t)(&l_1000);
        {
            pnx_callee_esi = (*out_esi);
            t105 = ((XI_AT(-4208) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_1058), (uintptr_t)(&l_1000), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t106 = (*out_edx);
        l_106c.f_0 = t105;
        l_1070.f_0 = (uintptr_t)(&l_1050);
        l_1074.f_0 = (uintptr_t)(&l_1048);
        *out_eax = (uintptr_t)(&l_1050);
        *out_edx = t106;
        t107 = ((XI_AT(-4216) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)l_1040, (struct o_1010d5e0_1 *)(&l_1048), (struct o_1010d5e0_1 *)(&l_1050), t105, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t108 = (*out_edx);
        *out_edx = t108;
        t109 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t110 = (*out_edx);
        *out_edx = t110;
        t111 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1050), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t112 = (*out_edx);
        (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1048), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
L_1010ee3a:;
E_1010ee3a:;
    t113 = l_1060.f_0;
    t114 = l_1064.f_0;
    t115 = l_1068.f_0;
    l_1040->f_46 = (uint16_t)((uint16_t)(l_1040->f_46 + 1u));
    *out_ebx = l_105c.f_0;
    *out_esi = t114;
    *out_edi = t115;
    *out_ebp = t113;
    return 0u;
L_1010ee4f:;
E_1010ee4f:;
    if ((*l_102c)->f_1c == 0u)
    {
        eax = (uintptr_t)(*l_102c);
        esi = (uintptr_t)l_102c;
        goto L_1010ef45;
    }
    eax = (uintptr_t)(*l_102c);
    esi = (uintptr_t)l_102c;
E_1010ee60:;
    *out_eax = (uintptr_t)((struct o_10002760_0 *)eax);
    t10 = (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    l_106c.f_0 = (uintptr_t)(&l_1058);
    *out_edx = (uintptr_t)(&l_1058);
    (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)((struct o_10002760_0 *)eax), (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    t11 = (*out_edx);
    l_106c.f_0 = (uintptr_t)(&l_1058);
    *out_eax = (uintptr_t)(&l_1058);
    *out_edx = t11;
    {
        pnx_callee_esi = (*out_esi);
        t12 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_103c), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = *((struct o_10057fb0_v27414 **)esi);
    t17 = (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t18 = (*out_edx);
    l_106c.f_0 = (uintptr_t)(&l_1058);
    t19 = (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)(((unsigned char *)t16 + 12)), (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    l_106c.f_0 = (uintptr_t)(&l_1058);
    *out_edx = (uintptr_t)(&l_1058);
    {
        pnx_callee_esi = (*out_esi);
        t20 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_1048), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t23 = (*out_edx);
    (GNString_fn_10109110((uintptr_t)(&l_1050), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    if ((*((uintptr_t *)&l_1048.p_4)) == 0)
    {
        goto L_1010eed7;
    }
    eax = *((uintptr_t *)&l_1048.p_4);
E_1010eece:;
    t24 = ((struct o_1000d400_0 *)eax)->f_4;
    if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
    {
        ecx = t24;
        goto L_1010eedc;
    }
L_1010eed7:;
E_1010eed7:;
    ecx = (uintptr_t)(&g_103d3c84);
L_1010eedc:;
E_1010eedc:;
    if ((*((uintptr_t *)&l_103c.p_4)) == 0)
    {
        goto L_1010eeeb;
    }
    eax = *((uintptr_t *)&l_103c.p_4);
E_1010eee4:;
    if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)eax)->f_4;
        goto L_1010eef0;
    }
L_1010eeeb:;
E_1010eeeb:;
    eax = (uintptr_t)(&g_103d3c84);
L_1010eef0:;
E_1010eef0:;
    l_106c.f_0 = (uintptr_t)(&l_1050);
    l_1070.f_0 = ecx;
    l_1074.f_0 = eax;
    t25 = (*((struct o_100108b0_v501 **)esi))->f_18;
    l_1078.f_0 = t25;
    XI_CALL_AT(-4200, (uintptr_t)(*((struct o_100108b0_v501 **)esi))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)(&l_1050));
    l_106c.f_0 = (uintptr_t)(&l_1050);
    l_1070.f_0 = (uintptr_t)(&l_1048);
    l_1074.f_0 = (uintptr_t)(&l_103c);
    *out_eax = (uintptr_t)(&l_103c);
    *out_edx = (uintptr_t)(&l_1048);
    t26 = ((XI_AT(-4216) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)((struct o_1010ea10_v1253 *)ebp), (struct o_1010d5e0_1 *)(&l_103c), (struct o_1010d5e0_1 *)(&l_1048), (uintptr_t)(&l_1050), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1050), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1048), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t31 = (*out_edx);
    (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_103c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    ((struct o_1010ea10_v1253 *)ebp)->f_48 = (uint16_t)((uint16_t)(((struct o_1010ea10_v1253 *)ebp)->f_48 + 1u));
    *out_ebx = l_105c.f_0;
    *out_esi = l_1064.f_0;
    *out_edi = l_1068.f_0;
    *out_ebp = l_1060.f_0;
    return 0u;
L_1010ef45:;
E_1010ef45:;
    if (((struct o_10005a40_v6463 *)eax)->f_20 != 0u)
    {
    E_1010ef50:;
        *out_eax = eax;
        *out_edx = edx;
        t32 = *((struct o_1010ea10_t32 **)esi);
        t33 = (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t34 = (*out_edx);
        l_106c.f_0 = (uintptr_t)(&l_1058);
        t35 = (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)t32, (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
        l_106c.f_0 = (uintptr_t)(&l_1058);
        *out_edx = (uintptr_t)(&l_1058);
        {
            pnx_callee_esi = (*out_esi);
            t36 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_1048), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t37 = (*out_edx);
        *out_edx = t37;
        t38 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t39 = (*out_edx);
        *out_edx = t39;
        t40 = *((struct o_1010ea10_t32 **)esi);
        (GNString_fn_10109110((uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t41 = (*out_edx);
        l_106c.f_0 = (uintptr_t)(&l_1058);
        *out_eax = (uintptr_t)(&l_1058);
        *out_edx = t41;
        t42 = (XI_AT(-4208) BuildReportAttrLine_do__copyData((uint32_t *)(((unsigned char *)t40 + XI_BY(0xc, 0x10))), (uintptr_t)(&l_1058), (*out_ebx), (*out_edi), (*out_esi), out_edx));
        t43 = (*out_edx);
        l_106c.f_0 = (uintptr_t)(&l_1058);
        *out_edx = t43;
        {
            pnx_callee_esi = (*out_esi);
            t44 = ((XI_AT(-4208) GNString_ctor_RC8GNString((uintptr_t)(&l_1050), (uintptr_t)(&l_1058), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t45 = (*out_edx);
        (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t46 = l_104c;
        l_1000.f_0 = (uint8_t)0u;
        if (t46 == 0)
        {
            goto L_1010efc3;
        }
        eax = t46;
    E_1010efba:;
        t47 = ((struct o_1000d400_0 *)eax)->f_4;
        if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
        {
            edx = t47;
            goto L_1010efc8;
        }
    L_1010efc3:;
    E_1010efc3:;
        edx = (uintptr_t)(&g_103d3c84);
    L_1010efc8:;
    E_1010efc8:;
        if ((*((uintptr_t *)&l_1048.p_4)) == 0)
        {
            goto L_1010efd7;
        }
        eax = *((uintptr_t *)&l_1048.p_4);
    E_1010efd0:;
        if (((struct o_1000d400_0 *)eax)->f_4 != 0u)
        {
            ecx = ((struct o_1000d400_0 *)eax)->f_4;
            goto L_1010efdc;
        }
    L_1010efd7:;
    E_1010efd7:;
        ecx = (uintptr_t)(&g_103d3c84);
    L_1010efdc:;
    E_1010efdc:;
        l_106c.f_0 = 0x1000u;
        l_1070.f_0 = (uintptr_t)(&l_1000);
        l_1074.f_0 = edx;
        l_1078.f_0 = ecx;
        t48 = (*((struct o_n23152 **)esi))->f_18;
        l_107c.f_0 = t48;
        *out_edx = t48;
        XI_CALL_AT(-4200, (uintptr_t)(*((struct o_n23152 **)esi))->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)t48, (uintptr_t)ecx, (uintptr_t)edx, (uintptr_t)(&l_1000), (uintptr_t)0x1000u);
        t49 = (*out_edx);
        *((uint8_t *)&l_1000.p_fff) = (uint8_t)0u;
        l_106c.f_0 = (uintptr_t)(&l_1000);
        *out_eax = (uintptr_t)(&l_1000);
        {
            pnx_callee_esi = (*out_esi);
            t50 = ((XI_AT(-4208) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_1058), (uintptr_t)(&l_1000), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_106c.f_0 = t50;
        l_1070.f_0 = (uintptr_t)(&l_1050);
        l_1074.f_0 = (uintptr_t)(&l_1048);
        *out_edx = (uintptr_t)(&l_1048);
        t51 = ((XI_AT(-4216) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)((struct o_1010ea10_v1358 *)ebp), (struct o_1010d5e0_1 *)(&l_1048), (struct o_1010d5e0_1 *)(&l_1050), t50, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t52 = (*out_edx);
        *out_edx = t52;
        t53 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1058), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t54 = (*out_edx);
        *out_edx = t54;
        t55 = (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1050), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t56 = (*out_edx);
        (XI_AT(-4204) NetCellFont_Release((struct o_101090a0_0 *)(&l_1048), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
E_1010f037:;
    ((struct o_1010ea10_v879 *)ebp)->f_48 = (uint16_t)((uint16_t)(((struct o_1010ea10_v879 *)ebp)->f_48 + 1u));
    *out_ebx = l_105c.f_0;
    *out_esi = l_1064.f_0;
    *out_edi = l_1068.f_0;
    *out_ebp = l_1060.f_0;
    return 0u;
L_1010f048:;
E_1010f048:;
    *out_eax = eax;
    *out_edx = edx;
    t117 = FDtHist_HasDefaultNode(((void *)edi));
    t118 = (*out_edx);
    if (((uint8_t)t117) != 0u)
    {
        eax = t117;
        edx = t118;
        goto L_1010f06f;
    }
    eax = t117;
    edx = t118;
E_1010f053:;
    *out_eax = eax;
    *out_edx = edx;
    t119 = (XI_AT(-4204) FDtHist_NumberOfDispSlots(((struct o_1010a420_v4 *)edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t120 = (*out_edx);
    if (((uint16_t)t119) != 0u)
    {
        eax = t119;
        edx = t120;
        goto L_1010f06f;
    }
E_1010f05f:;
    *out_ebx = l_105c.f_0;
    *out_esi = l_1064.f_0;
    *out_edi = l_1068.f_0;
    *out_ebp = l_1060.f_0;
    return 1u;
L_1010f06f:;
E_1010f06f:;
    l_106c.f_0 = 0u;
    l_1070.f_0 = 1u;
    l_1074.f_0 = 2u;
    l_1078.f_0 = (uintptr_t)((struct o_1010a420_v4 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t121 = (XI_AT(-4220) FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter((struct o_1010f350_0 *)(&l_101c), 0u, ((struct o_1010a420_v4 *)edi), 2u, 1u, (uint32_t)(*out_ebx), (*out_edx), &pnx_callee_ebx, out_ecx, out_edx));
    t122 = (*out_edx);
    *out_edx = t122;
    {
        *out_ecx = (uintptr_t)(&l_101c);
        t123 = FDtHistIter_IsDone(t121, out_ecx, out_edx);
    }
    t124 = (*out_edx);
    if (((uint8_t)t123) != 0u)
    {
        eax = t123;
        edx = t124;
        goto L_1010f10b;
    }
    eax = t123;
    edx = t124;
E_1010f08c:;
    edi = (uintptr_t)l_1040;
L_1010f090:;
E_1010f090:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t125 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((unsigned char *)&l_101c + XI_BY(0x4, 0x8))), &pnx_callee_eax), pnx_callee_eax);
    }
    t126 = (*out_edx);
    if (((struct o_10005a40_v7194 *)t125)->f_28 == 0u)
    {
        eax = t125;
        edx = t126;
        goto L_1010f0f5;
    }
    eax = t125;
    edx = t126;
    esi = ((struct o_10005a40_v7194 *)t125)->f_28;
E_1010f0a0:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t127 = (FDtCondition_IsEmpty((struct o_1010a780_0 *)((struct o_10023290_v4 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t128 = (*out_edx);
    if (((uint8_t)t127) != 0u)
    {
        eax = t127;
        edx = t128;
        goto L_1010f0f5;
    }
    edx = t128;
E_1010f0ab:;
    l_106c.f_0 = (uint32_t)((uint32_t)esi + 0xcu);
    l_1070.f_0 = esi;
    *out_eax = (uint32_t)esi + 0xcu;
    *out_edx = edx;
    t129 = FDtHistIter__fixCurrentPos_shared_step((struct o_1010d8e0_0 *)((struct o_1010a420_v4 *)edi), esi, (uint32_t)esi + 0xcu);
    t130 = (*out_edx);
    if (t129 == 0)
    {
        eax = t129;
        edx = t130;
        goto L_1010f0f5;
    }
    eax = t129;
    edx = t130;
E_1010f0bb:;
    l_106c.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t131 = (XI_AT(-4208) FDtCondition_Eval((struct o_1010ad90_0 *)((struct o_1010ea10_v1465 *)esi), (struct o_1010ad90_1 *)eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t132 = (*out_edx);
    if (((uint8_t)t131) == 0u)
    {
        eax = t131;
        edx = t132;
        goto L_1010f0f5;
    }
    eax = t131;
    edx = t132;
E_1010f0c7:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t133 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((unsigned char *)&l_101c + XI_BY(0x4, 0x8))), &pnx_callee_eax), ((struct o_1010ea10_v1486 *)pnx_callee_eax));
    }
    t134 = (*out_edx);
    *out_edx = t134;
    {
        pnx_callee_eax = (*out_eax);
        t135 = (FDtSubSlot_fn_10110b10((struct o_10110b10_0 *)t133, &pnx_callee_eax), pnx_callee_eax);
    }
    t136 = (*out_edx);
    if (t135 == 0)
    {
        eax = t135;
        edx = t136;
        goto L_1010f0f5;
    }
    eax = t135;
    edx = t136;
E_1010f0db:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t137 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((unsigned char *)&l_101c + XI_BY(0x4, 0x8))), &pnx_callee_eax), ((struct o_1000d400_0 *)pnx_callee_eax));
    }
    t138 = (*out_edx);
    l_106c.f_0 = 1u;
    t139 = t137->f_4;
    l_1070.f_0 = t139;
    *out_eax = t139;
    *out_edx = t138;
    t140 = (XI_AT(-4212) FDtHist_MoveTo((void *)((struct o_1010a420_v4 *)edi), (uint32_t)t139, 1u, (*out_edx), out_edx));
    t141 = (*out_edx);
    if (t140 != 0)
    {
        eax = t140;
        edx = t141;
        goto L_1010f124;
    }
    eax = t140;
    edx = t141;
L_1010f0f5:;
E_1010f0f5:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)(&l_101c);
        t142 = ((XI_AT(-4204) FDtHistIter_Next((struct o_1010f520_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t143 = (*out_edx);
    *out_edx = t143;
    {
        *out_ecx = (uintptr_t)(&l_101c);
        t144 = FDtHistIter_IsDone(t142, out_ecx, out_edx);
    }
    t145 = (*out_edx);
    if (((uint8_t)t144) == 0u)
    {
        eax = t144;
        edx = t145;
        goto L_1010f090;
    }
    eax = t144;
    edx = t145;
L_1010f10b:;
E_1010f10b:;
    {
        *out_ecx = (uintptr_t)(&l_101c);
        FDtHistIter_dtor((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_105c.f_0;
    *out_esi = l_1064.f_0;
    *out_edi = l_1068.f_0;
    *out_ebp = l_1060.f_0;
    return 3u;
L_1010f124:;
E_1010f124:;
    {
        *out_ecx = (uintptr_t)(&l_101c);
        FDtHistIter_dtor((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_105c.f_0;
    *out_esi = l_1064.f_0;
    *out_edi = l_1068.f_0;
    *out_ebp = l_1060.f_0;
    return 2u;
}

#undef l_1000
#undef l_101c
#undef l_1020
#undef l_102c
#undef l_103c
#undef l_1040
#undef l_1048
#undef l_104c
#undef l_1050
#undef l_1058
#undef l_105c
#undef l_1060
#undef l_1064
#undef l_1068
#undef l_106c
#undef l_1070
#undef l_1074
#undef l_1078
#undef l_107c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_Eval(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) FDtHist_Eval(((a0) == 0x1010ea33u ? 1u : (a0) == 0x1010ea43u ? 2u : (a0) == 0x1010ea54u ? 3u : (a0) == 0x1010ea63u ? 4u : (a0) == 0x1010ea6eu ? 5u : (a0) == 0x1010ea79u ? 6u : (a0) == 0x1010ea88u ? 7u : (a0) == 0x1010ea95u ? 8u : (a0) == 0x1010eaa0u ? 9u : (a0) == 0x1010eab3u ? 10u : (a0) == 0x1010eac2u ? 11u : (a0) == 0x1010eacfu ? 12u : (a0) == 0x1010eadfu ? 13u : (a0) == 0x1010eae8u ? 14u : (a0) == 0x1010eaeau ? 15u : (a0) == 0x1010eaf3u ? 16u : (a0) == 0x1010eafbu ? 17u : (a0) == 0x1010eb04u ? 18u : (a0) == 0x1010eb06u ? 19u : (a0) == 0x1010eb0fu ? 20u : (a0) == 0x1010eb1eu ? 21u : (a0) == 0x1010eb34u ? 22u : (a0) == 0x1010eb38u ? 23u : (a0) == 0x1010eb43u ? 24u : (a0) == 0x1010eb47u ? 25u : (a0) == 0x1010eb50u ? 26u : (a0) == 0x1010eb66u ? 27u : (a0) == 0x1010eb6du ? 28u : (a0) == 0x1010eb73u ? 29u : (a0) == 0x1010eb7cu ? 30u : (a0) == 0x1010eb94u ? 31u : (a0) == 0x1010eb9fu ? 32u : (a0) == 0x1010ebaeu ? 33u : (a0) == 0x1010ebb8u ? 34u : (a0) == 0x1010ebc1u ? 35u : (a0) == 0x1010ebc7u ? 36u : (a0) == 0x1010ebd0u ? 37u : (a0) == 0x1010ebd8u ? 38u : (a0) == 0x1010ebe5u ? 39u : (a0) == 0x1010ebe7u ? 40u : (a0) == 0x1010ebf0u ? 41u : (a0) == 0x1010ebfbu ? 42u : (a0) == 0x1010ec04u ? 43u : (a0) == 0x1010ec0au ? 44u : (a0) == 0x1010ec13u ? 45u : (a0) == 0x1010ec25u ? 46u : (a0) == 0x1010ec32u ? 47u : (a0) == 0x1010ec34u ? 48u : (a0) == 0x1010ec3du ? 49u : (a0) == 0x1010ec48u ? 50u : (a0) == 0x1010ecb8u ? 51u : (a0) == 0x1010ecc1u ? 52u : (a0) == 0x1010ecc6u ? 53u : (a0) == 0x1010ecceu ? 54u : (a0) == 0x1010ecd5u ? 55u : (a0) == 0x1010ecdau ? 56u : (a0) == 0x1010ed36u ? 57u : (a0) == 0x1010ed43u ? 58u : (a0) == 0x1010ed4eu ? 59u : (a0) == 0x1010edbau ? 60u : (a0) == 0x1010edc3u ? 61u : (a0) == 0x1010edc8u ? 62u : (a0) == 0x1010edd0u ? 63u : (a0) == 0x1010edd7u ? 64u : (a0) == 0x1010eddcu ? 65u : (a0) == 0x1010ee3au ? 66u : (a0) == 0x1010ee4fu ? 67u : (a0) == 0x1010ee60u ? 68u : (a0) == 0x1010eeceu ? 69u : (a0) == 0x1010eed7u ? 70u : (a0) == 0x1010eedcu ? 71u : (a0) == 0x1010eee4u ? 72u : (a0) == 0x1010eeebu ? 73u : (a0) == 0x1010eef0u ? 74u : (a0) == 0x1010ef45u ? 75u : (a0) == 0x1010ef50u ? 76u : (a0) == 0x1010efbau ? 77u : (a0) == 0x1010efc3u ? 78u : (a0) == 0x1010efc8u ? 79u : (a0) == 0x1010efd0u ? 80u : (a0) == 0x1010efd7u ? 81u : (a0) == 0x1010efdcu ? 82u : (a0) == 0x1010f037u ? 83u : (a0) == 0x1010f048u ? 84u : (a0) == 0x1010f053u ? 85u : (a0) == 0x1010f05fu ? 86u : (a0) == 0x1010f06fu ? 87u : (a0) == 0x1010f08cu ? 88u : (a0) == 0x1010f090u ? 89u : (a0) == 0x1010f0a0u ? 90u : (a0) == 0x1010f0abu ? 91u : (a0) == 0x1010f0bbu ? 92u : (a0) == 0x1010f0c7u ? 93u : (a0) == 0x1010f0dbu ? 94u : (a0) == 0x1010f0f5u ? 95u : (a0) == 0x1010f10bu ? 96u : (a0) == 0x1010f124u ? 97u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
