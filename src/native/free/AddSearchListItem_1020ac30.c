/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ac30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AddSearchListItem_1020ac30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiStrSnprintf_10153150.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "SetTitleStr_1020b330.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uint32_t AddSearchListItem(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xb4u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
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
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1020ac45u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); goto E_1020ac45;
    case 0x1020ac4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); goto E_1020ac4f;
    case 0x1020ac5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020ac5e;
    case 0x1020ac6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020ac6f;
    case 0x1020ac7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ac7a;
    case 0x1020ac83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ac83;
    case 0x1020ac96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020ac96;
    case 0x1020aca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020aca4;
    case 0x1020acafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020acaf;
    case 0x1020acb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_1020acb9;
    case 0x1020acd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020acd3;
    case 0x1020acddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020acdd;
    case 0x1020ace6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ace6;
    case 0x1020acf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020acf9;
    case 0x1020ad00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad00;
    case 0x1020ad08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad08;
    case 0x1020ad0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad0b;
    case 0x1020ad12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad12;
    case 0x1020ad19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad19;
    case 0x1020ad1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad1e;
    case 0x1020ad3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad3c;
    case 0x1020ad4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad4f;
    case 0x1020ad68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1020ad68;
    case 0x1020ad78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1020ad78;
    case 0x1020ad82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020ad82;
    case 0x1020ad98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020ad98;
    case 0x1020ada7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020ada7;
    case 0x1020adb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020adb4;
    case 0x1020adbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020adbe;
    case 0x1020adc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020adc5;
    case 0x1020adceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020adce;
    case 0x1020add9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020add9;
    case 0x1020adecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020adec;
    case 0x1020adf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020adf3;
    case 0x1020ae00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020ae00;
    case 0x1020ae2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); loc_84 = xi_ld32(pnx_sp0 + (-132)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020ae2b;
    case 0x1020ae30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); loc_84 = xi_ld32(pnx_sp0 + (-132)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020ae30;
    case 0x1020ae45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020ae45;
    case 0x1020ae52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020ae52;
    case 0x1020ae56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020ae56;
    case 0x1020ae70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020ae70;
    case 0x1020ae94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020ae94;
    case 0x1020ae9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1020ae9c;
    case 0x1020aea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1020aea4;
    case 0x1020aebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020aebd;
    case 0x1020aecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020aecb;
    case 0x1020aecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020aecf;
    case 0x1020aed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020aed2;
    case 0x1020aedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020aeda;
    case 0x1020aedfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020aedf;
    case 0x1020aef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020aef1;
    case 0x1020af05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020af05;
    case 0x1020af0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020af0d;
    case 0x1020af12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020af12;
    case 0x1020af2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020af2b;
    case 0x1020af39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1020af39;
    case 0x1020af4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1020af4d;
    case 0x1020af56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1020af56;
    case 0x1020af74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1020af74;
    case 0x1020af8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020af8a;
    case 0x1020af8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020af8d;
    case 0x1020af9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1020af9e;
    case 0x1020afa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1020afa9;
    case 0x1020afb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1020afb2;
    case 0x1020affeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020affe;
    case 0x1020b002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b002;
    case 0x1020b011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b011;
    case 0x1020b016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1020b016;
    case 0x1020b03bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1020b03b;
    case 0x1020b040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020b040;
    case 0x1020b04au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); goto E_1020b04a;
    case 0x1020b063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b063;
    case 0x1020b06au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b06a;
    case 0x1020b071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b071;
    case 0x1020b07au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b07a;
    case 0x1020b0bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b0bc;
    case 0x1020b0c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b0c0;
    case 0x1020b0cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b0cb;
    case 0x1020b0d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b0d0;
    case 0x1020b0dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b0db;
    case 0x1020b0e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b0e4;
    case 0x1020b126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b126;
    case 0x1020b12au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b12a;
    case 0x1020b135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b135;
    case 0x1020b13au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b13a;
    case 0x1020b15fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1020b15f;
    case 0x1020b164u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b164;
    case 0x1020b169u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b169;
    case 0x1020b172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b172;
    case 0x1020b178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020b178;
    case 0x1020b17eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1020b17e;
    case 0x1020b185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1020b185;
    case 0x1020b18bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020b18b;
    case 0x1020b191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1020b191;
    case 0x1020b19cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1020b19c;
    case 0x1020b1abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1ab;
    case 0x1020b1c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1c2;
    case 0x1020b1cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1cb;
    case 0x1020b1d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1d4;
    case 0x1020b1d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1d7;
    case 0x1020b1deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1de;
    case 0x1020b1e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1e4;
    case 0x1020b1e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1e6;
    case 0x1020b1e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b1e8;
    case 0x1020b1f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020b1f7;
    case 0x1020b1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020b1fc;
    case 0x1020b20du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020b20d;
    case 0x1020b21eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020b21e;
    case 0x1020b238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1020b238;
    case 0x1020b26bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1020b26b;
    case 0x1020b2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1020b2bc;
    case 0x1020b2c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1020b2c0;
    case 0x1020b2e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020b2e3;
    case 0x1020b2f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b2f7;
    case 0x1020b2fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b2fd;
    case 0x1020b30cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b30c;
    case 0x1020b312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b312;
    case 0x1020b321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-160)); in_esi = xi_ld32(pnx_sp0 + (-156)); in_ebp = xi_ld32(pnx_sp0 + (-152)); in_ebx = xi_ld32(pnx_sp0 + (-148)); *out_ebp = xi_ld32(pnx_sp0 + (-152)); *out_ebx = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-160)); *out_esi = xi_ld32(pnx_sp0 + (-156)); goto E_1020b321;
    case 0x1020b325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1020b325;
    default: break;
    }
E_1020ac30:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_1020ac45:
        xi_st32(pnx_sp0 + (-164), (uint32_t)(8u));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
        t1 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_1020ac4f:
    if (arg2 != 0u) goto L_1020ada7;
E_1020ac5e:
    t3 = (XI_GLOBAL(uint16_t, 0x10385a04u));
    if ((uint16_t)t3 != 1u)
    {
E_1020ac96:
        if ((XI_GLOBAL(uint32_t, 0x106644e4u)) == 0u)
        {
            loc_94 = in_ebx;
            loc_98 = in_ebp;
            loc_9c = in_esi;
            loc_a0 = in_edi;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106644e4u));
E_1020aca4:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) == 0u)
            {
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
E_1020acaf:
                t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                xi_st32(pnx_sp0 + (-164), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
                *out_ebx = arg2;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                *out_eax = SetTitleStr(eax, t9, eax, ebp, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t10 = (*out_edx);
                edx = t10;
E_1020acb9:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                t11 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(t11));
                t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (28));
                xi_st32(pnx_sp0 + (-172), (uint32_t)(t12));
                *out_esi = arg1;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                *out_eax = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t12, t11, 1u, t11, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
E_1020acd3:
                t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                if (t15 != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
E_1020acdd:
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x6bu));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(7u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6bu, 0u, pnx_esp, 7u, 0x6bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t17 = (*out_ecx);
                    t18 = (*out_edx);
                    eax = t16;
                    ecx = t17;
                    edx = t18;
E_1020ace6:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(eax));
                    xi_st8(XI_PTR(unsigned char *, arg1) + (68), (uint8_t)(0x20u));
                    xi_st8(XI_PTR(unsigned char *, arg1) + (69), (uint8_t)(0x18u));
                    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                }
E_1020acf9:
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (23)) == 0u)
                {
                    loc_94 = xi_ld32(pnx_sp0 + (-148));
                    loc_98 = xi_ld32(pnx_sp0 + (-152));
                    loc_9c = xi_ld32(pnx_sp0 + (-156));
                    loc_a0 = xi_ld32(pnx_sp0 + (-160));
                }
                else
                {
E_1020ad00:
                    if (xi_ld8(XI_PTR(unsigned char *, eax) + (22)) == 1u)
                    {
E_1020ad19:
                        ecx = 0x35u;
                    }
                    else
                    {
                        ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (22)) - 1u;
E_1020ad08:
                        if (ecx == 1u)
                        {
E_1020ad12:
                            ecx = 6u;
                        }
                        else
                        {
E_1020ad0b:
                            ecx = 5u;
                        }
                    }
E_1020ad1e:
                    t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (12)) - (XI_GLOBAL(uint32_t, 0x106644f0u));
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(t19));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xau));
                    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x80u));
                    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                    *out_edx = t19;
                    t20 = (XI_GLOBAL(uint32_t, 0x106644f0u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                    t21 = XiStrSnprintf(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80u, 0xau, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_edx);
                    t22 = (*out_edx);
                    eax = t21;
                    edx = t22;
                    ebx = t20;
E_1020ad3c:
                    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                    *out_ebx = ebx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                    *out_eax = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, in_df, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
E_1020ad4f:
                    if ((XI_GLOBAL(uint32_t, 0x106644f0u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) - 1u >= xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (12)))
                    {
                        edx = (XI_GLOBAL(uint32_t, 0x106644f0u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) - 1u;
                        loc_94 = xi_ld32(pnx_sp0 + (-148));
                        loc_98 = xi_ld32(pnx_sp0 + (-152));
                        loc_9c = xi_ld32(pnx_sp0 + (-156));
                        loc_a0 = xi_ld32(pnx_sp0 + (-160));
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                        edx = (XI_GLOBAL(uint32_t, 0x106644f0u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) - 1u;
E_1020ad68:
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xbfu));
                        *out_ebx = ebx;
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                        *out_eax = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xbfu, 0u, in_df, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0xbfu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t23 = (*out_edx);
                        edx = t23;
                        loc_94 = xi_ld32(pnx_sp0 + (-148));
                        loc_98 = xi_ld32(pnx_sp0 + (-152));
                        loc_9c = xi_ld32(pnx_sp0 + (-156));
                        loc_a0 = xi_ld32(pnx_sp0 + (-160));
                    }
                }
            }
        }
    }
    else
    {
E_1020ac6f:
        xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
        *out_esi = arg1;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
        t4 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), 0u, 0u, 1u, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_1020ac7a:
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x65u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(7u));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
        t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x65u, 0u, pnx_esp, 7u, 0x65u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_1020ac83:
        xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(eax));
        xi_st8(XI_PTR(unsigned char *, arg1) + (68), (uint8_t)(0x20u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (69), (uint8_t)(0x18u));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
    }
E_1020ad78:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xa0u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (132))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t24 = (*out_edx);
    edx = t24;
E_1020ad82:
    t25 = (XI_GLOBAL(uint32_t, 0x106644e4u));
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(4u);
;
    if (t25 == 0u)
    {
        eax = t25;
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        goto L_1020b325;
    }
    eax = t25;
E_1020ad98:
    t26 = xi_ld32(pnx_sp0 + (-152));
    t27 = xi_ld32(pnx_sp0 + (-156));
    t28 = xi_ld32(pnx_sp0 + (-160));
    xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = t27;
    *out_edi = t28;
    *out_ebp = t26;
    *out_edx = edx;
    return eax;
L_1020ada7: ;
E_1020ada7:
    if ((XI_GLOBAL(uint32_t, 0x106644e4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        goto L_1020b325;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
E_1020adb4:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u) goto L_1020b2f7;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
E_1020adbe:
    if (ecx == 1u)
    {
        ecx = ecx - 1u;
        goto L_1020b164;
    }
    ecx = ecx - 1u;
E_1020adc5:
    if (ecx != 2u)
    {
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        goto L_1020b325;
    }
E_1020adce:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) == 0u)
    {
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        goto L_1020b325;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
E_1020add9:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) == 2u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - 2u;
E_1020b040:
        t56 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        if (t56 != 5u)
        {
            esi = in_esi;
            loc_94 = in_ebx;
            loc_98 = in_ebp;
            loc_9c = in_esi;
            loc_a0 = in_edi;
        }
        else
        {
E_1020b04a:
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            t57 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t57));
            t58 = xi_ld16(XI_PTR(unsigned char *, t57) + (0));
            if ((uint16_t)t58 == 0u)
            {
                esi = in_esi;
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
            }
            else
            {
                ebx = t57;
                loc_88 = t57;
E_1020b063:
                xi_st32(pnx_sp0 + (-144), (uint32_t)(ebx + 4u));
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
                loc_8c = 0u;
                loc_90 = ebx + 4u;
                ebx = ebx + 4u;
L_1020b06a: ;
E_1020b06a:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >= 0)
                {
E_1020b071:
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1020b07a:
                        t59 = ecx * 0x4cu + xi_ld32(XI_PTR(unsigned char *, eax) + (32));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(t59));
                        t60 = ecx * 0x54u + xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(t60));
                        xi_st32(XI_PTR(unsigned char *, t59) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
                        t61 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                        xi_st32(XI_PTR(unsigned char *, t59) + (8), (uint32_t)(t61));
                        t62 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
                        xi_st32(XI_PTR(unsigned char *, t59) + (0), (uint32_t)(3u));
                        xi_st32(XI_PTR(unsigned char *, t59) + (12), (uint32_t)(t62));
                        *out_eax = t59 + 4u;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                        t63 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (120))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))));
                        eax = t63;
                        esi = t59;
                        edi = t60;
E_1020b0bc:
                        if ((uint8_t)eax != 0u)
                        {
E_1020b0c0:
                            xi_st32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)(esi));
                            t64 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8), (uint32_t)(t64 + 1u));
                        }
E_1020b0cb:
                        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                        loc_94 = xi_ld32(pnx_sp0 + (-148));
                        loc_98 = xi_ld32(pnx_sp0 + (-152));
                        loc_9c = xi_ld32(pnx_sp0 + (-156));
                        loc_a0 = xi_ld32(pnx_sp0 + (-160));
                        loc_8c = xi_ld32(pnx_sp0 + (-140));
                        loc_88 = xi_ld32(pnx_sp0 + (-136));
                        loc_90 = xi_ld32(pnx_sp0 + (-144));
                    }
                }
E_1020b0d0:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, loc_90) + (8)) >= 0)
                {
                    ebx = loc_90;
E_1020b0db:
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1020b0e4:
                        t65 = ecx * 0x4cu + xi_ld32(XI_PTR(unsigned char *, eax) + (32));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(t65));
                        t66 = ecx * 0x54u + xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(t66));
                        xi_st32(XI_PTR(unsigned char *, t65) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
                        t67 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                        xi_st32(XI_PTR(unsigned char *, t65) + (8), (uint32_t)(t67));
                        t68 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
                        xi_st32(XI_PTR(unsigned char *, t65) + (0), (uint32_t)(4u));
                        xi_st32(XI_PTR(unsigned char *, t65) + (12), (uint32_t)(t68));
                        *out_eax = t65 + 4u;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                        t69 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (120))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))));
                        eax = t69;
                        esi = t65;
                        edi = t66;
E_1020b126:
                        if ((uint8_t)eax != 0u)
                        {
E_1020b12a:
                            xi_st32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)(esi));
                            t70 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8), (uint32_t)(t70 + 1u));
                        }
E_1020b135:
                        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                        loc_94 = xi_ld32(pnx_sp0 + (-148));
                        loc_98 = xi_ld32(pnx_sp0 + (-152));
                        loc_9c = xi_ld32(pnx_sp0 + (-156));
                        loc_a0 = xi_ld32(pnx_sp0 + (-160));
                        loc_8c = xi_ld32(pnx_sp0 + (-140));
                        loc_88 = xi_ld32(pnx_sp0 + (-136));
                        loc_90 = xi_ld32(pnx_sp0 + (-144));
                    }
                }
E_1020b13a:
                xi_st32(pnx_sp0 + (-140), (uint32_t)(loc_8c + 1u));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(loc_90 + 0xcu));
                if ((int32_t)(loc_8c + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, loc_88) + (0)))
                {
                    ebx = loc_90 + 0xcu;
                    loc_8c = loc_8c + 1u;
                    loc_90 = loc_90 + 0xcu;
                    goto L_1020b06a;
                }
                ecx = loc_8c + 1u;
                esi = loc_88;
E_1020b15f: ;
            }
        }
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - 2u;
E_1020adec:
        if (ecx == 1u)
        {
E_1020af05:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) == 6u) goto L_1020af12;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
E_1020af0d:
            if (ecx != 7u)
            {
                esi = in_esi;
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
                goto L_1020aedf;
            }
L_1020af12: ;
E_1020af12:
            t41 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t41));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-164), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, t41) + (0))));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t41));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (136))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(xi_ld16(XI_PTR(unsigned char *, t41) + (0))));
            esi = t41;
E_1020af2b:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                edi = 0u;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
E_1020af39:
                t42 = xi_ld32(pnx_sp0 + (-136));
                xi_st32(pnx_sp0 + (-164), (uint32_t)(t42));
                t43 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(t43));
                *out_eax = t43;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (140))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t42));
                eax = t44;
E_1020af4d:
                if ((uint8_t)eax == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                    edi = 0u;
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
E_1020af56:
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                    t45 = xi_ld32(XI_PTR(unsigned char *, eax) + (8)) + 1u;
                    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t45));
                    t46 = (t45 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(t46));
                    t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (28));
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(t47));
                    *out_esi = esi;
                    *out_edi = 0u;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                    *out_eax = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t47, t46, xi_ld32(pnx_sp0 + (-164)), t47, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1020af74:
                    if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8))) < 10)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                        edi = 0u;
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (0)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
E_1020af8a:
                        edi = ecx - 0xau;
                    }
                }
            }
E_1020af8d:
            xi_st32(pnx_sp0 + (-140), (uint32_t)(edi));
            if ((int32_t)edi >= (int32_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)))
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                loc_94 = xi_ld32(pnx_sp0 + (-148));
                loc_98 = xi_ld32(pnx_sp0 + (-152));
                loc_9c = xi_ld32(pnx_sp0 + (-156));
                loc_a0 = xi_ld32(pnx_sp0 + (-160));
            }
            else
            {
                loc_8c = edi;
E_1020af9e:
                t48 = edi * 0x28u + esi + 0xcu;
                xi_st32(pnx_sp0 + (-144), (uint32_t)(t48));
                loc_90 = t48;
L_1020afa9: ;
E_1020afa9:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1020afb2:
                    t49 = ecx * 0x54u + xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                    xi_st32(pnx_sp0 + (-132), (uint32_t)(t49));
                    t50 = ecx * 0x4cu + xi_ld32(XI_PTR(unsigned char *, eax) + (32));
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(t50));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(t49));
                    t51 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
                    xi_st32(XI_PTR(unsigned char *, t50) + (0), (uint32_t)(5u));
                    t52 = ecx;
                    esi = loc_90;
                    edi = t50 + 4u;
                    ecx = 0xau;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st16(XI_PTR(unsigned char *, t50) + (44), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-136))) + (2))));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    t53 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                    t54 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (120))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))));
                    eax = t54;
                    ebx = t50;
E_1020affe:
                    if ((uint8_t)eax != 0u)
                    {
E_1020b002:
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (72), (uint32_t)(ebx));
                        t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8), (uint32_t)(t55 + 1u));
                    }
E_1020b011:
                    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                    loc_8c = xi_ld32(pnx_sp0 + (-140));
                    loc_90 = xi_ld32(pnx_sp0 + (-144));
                }
E_1020b016:
                xi_st32(pnx_sp0 + (-140), (uint32_t)(loc_8c + 1u));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(loc_90 + 0x28u));
                if ((int32_t)(loc_8c + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-136))) + (0)))
                {
                    loc_8c = loc_8c + 1u;
                    loc_90 = loc_90 + 0x28u;
                    goto L_1020afa9;
                }
                ecx = loc_8c + 1u;
                esi = xi_ld32(pnx_sp0 + (-136));
                edi = loc_90 + 0x28u;
E_1020b03b:
                loc_94 = xi_ld32(pnx_sp0 + (-148));
                loc_98 = xi_ld32(pnx_sp0 + (-152));
                loc_9c = xi_ld32(pnx_sp0 + (-156));
                loc_a0 = xi_ld32(pnx_sp0 + (-160));
            }
        }
        else
        {
E_1020adf3:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                esi = in_esi;
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1020ae00:
                t29 = ecx * 0x54u + edi;
                xi_st32(pnx_sp0 + (-132), (uint32_t)(t29));
                if ((XI_GLOBAL(uint32_t, 0x106644e8u)) == 0u)
                {
                    ebx = ecx * 0x4cu + xi_ld32(XI_PTR(unsigned char *, eax) + (32));
                    eax = (XI_GLOBAL(uint32_t, 0x106644e8u));
                    esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
                    loc_94 = in_ebx;
                    loc_98 = in_ebp;
                    loc_9c = in_esi;
                    loc_a0 = in_edi;
                    loc_84 = t29;
                    goto L_1020aea4;
                }
                edx = t29;
                ebx = ecx * 0x4cu + xi_ld32(XI_PTR(unsigned char *, eax) + (32));
                eax = (XI_GLOBAL(uint32_t, 0x106644e8u));
                esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
                loc_84 = t29;
E_1020ae2b:
                if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (52)))
                {
                    loc_94 = in_ebx;
                    loc_98 = in_ebp;
                    loc_9c = in_esi;
                    loc_a0 = in_edi;
                    goto L_1020aea4;
                }
E_1020ae30:
                xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(2u));
                t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                xi_st32(XI_PTR(unsigned char *, ebx) + (68), (uint32_t)(t30));
                if ((XI_GLOBAL(uint8_t, 0x106644ecu)) != 0u) goto L_1020ae94;
E_1020ae45:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(edx));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (128))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(ebx));
                eax = t32;
E_1020ae52:
                if ((uint8_t)eax == 0u)
                {
                    loc_84 = xi_ld32(pnx_sp0 + (-132));
                    goto L_1020ae9c;
                }
E_1020ae56:
                t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) + 1u;
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8), (uint32_t)(t33));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106644e4u)) + (0)))
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                    edi = t33;
                    loc_94 = xi_ld32(pnx_sp0 + (-148));
                    loc_98 = xi_ld32(pnx_sp0 + (-152));
                    loc_9c = xi_ld32(pnx_sp0 + (-156));
                    loc_a0 = xi_ld32(pnx_sp0 + (-160));
                    goto L_1020aedf;
                }
                eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
E_1020ae70:
                t34 = ecx * 0x54u + xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(t34));
                ebx = ecx * 0x4cu + xi_ld32(XI_PTR(unsigned char *, eax) + (32));
                loc_84 = t34;
L_1020ae9c: ;
E_1020ae9c:
                t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                XI_GLOBAL(uint32_t, 0x106644e8u) = (uint32_t)(t36);
;
                eax = t36;
                loc_94 = xi_ld32(pnx_sp0 + (-148));
                loc_98 = xi_ld32(pnx_sp0 + (-152));
                loc_9c = xi_ld32(pnx_sp0 + (-156));
                loc_a0 = xi_ld32(pnx_sp0 + (-160));
L_1020aea4: ;
E_1020aea4:
                xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
                edi = ebx + 4u;
                ecx = 0x12u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                if ((XI_GLOBAL(uint8_t, 0x106644ecu)) != 0u) goto L_1020aed2;
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106644ecu));
E_1020aebd:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(ebx));
                t37 = xi_ld32(pnx_sp0 + (-132));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(t37));
                *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (120))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(ebx));
                t39 = (*out_ecx);
                eax = t38;
                ecx = t39;
                esi = t37;
E_1020aecb:
                if ((uint8_t)eax == 0u) goto L_1020aeda;
E_1020aecf:
                xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(ebx));
L_1020aed2: ;
E_1020aed2:
                t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8), (uint32_t)(t40 + 1u));
L_1020aeda: ;
E_1020aeda:
                eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
                loc_94 = xi_ld32(pnx_sp0 + (-148));
                loc_98 = xi_ld32(pnx_sp0 + (-152));
                loc_9c = xi_ld32(pnx_sp0 + (-156));
                loc_a0 = xi_ld32(pnx_sp0 + (-160));
            }
        }
    }
L_1020aedf: ;
E_1020aedf:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    t71 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t71));
    t72 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t72));
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xa0u;
    t73 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t72, t71, 1u, t72, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_1020aef1:
    t75 = xi_ld32(pnx_sp0 + (-152));
    t76 = xi_ld32(pnx_sp0 + (-156));
    t77 = xi_ld32(pnx_sp0 + (-160));
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(3u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = t76;
    *out_edi = t77;
    *out_ebp = t75;
    *out_edx = edx;
    return eax;
L_1020ae94: ;
E_1020ae94:
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8), (uint32_t)(t35 + 1u));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    goto L_1020ae9c;
L_1020b164: ;
E_1020b164:
    t78 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    if (t78 == 0u)
    {
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
    }
    else
    {
E_1020b169:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) == 0u)
        {
            esi = eax;
            loc_94 = in_ebx;
            loc_98 = in_ebp;
            loc_9c = in_esi;
            loc_a0 = in_edi;
        }
        else
        {
            esi = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
E_1020b172:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t79 = (*out_ecx);
            t80 = (*out_edx);
            ecx = t79;
            edx = t80;
E_1020b178:
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
            loc_94 = xi_ld32(pnx_sp0 + (-148));
            loc_98 = xi_ld32(pnx_sp0 + (-152));
            loc_9c = xi_ld32(pnx_sp0 + (-156));
            loc_a0 = xi_ld32(pnx_sp0 + (-160));
        }
E_1020b17e:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_1020b185:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1020b18b:
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            loc_94 = xi_ld32(pnx_sp0 + (-148));
            loc_98 = xi_ld32(pnx_sp0 + (-152));
            loc_9c = xi_ld32(pnx_sp0 + (-156));
            loc_a0 = xi_ld32(pnx_sp0 + (-160));
        }
E_1020b191:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
    }
E_1020b19c:
    t81 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t81));
    t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (28));
    if (t82 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
        ecx = t81;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
        ecx = t81;
E_1020b1ab:
        t83 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x54u;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t83));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 8u - xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t84 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x98u;
        t85 = Allocator_Generic(t83, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t86 = (*out_ecx);
        t87 = (*out_edx);
        eax = t85;
        ecx = t86;
        edx = t87;
        esi = t84;
E_1020b1c2:
        if (eax == 0u)
        {
E_1020b1e6:
            ebp = 0u;
        }
        else
        {
            ebp = eax;
E_1020b1cb:
            if ((int32_t)(esi - 1u) >= 0)
            {
                eax = esi - 1u;
                edi = ebp;
E_1020b1d4:
                esi = eax + 1u;
L_1020b1d7: ;
E_1020b1d7:
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
                t88 = item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx));
                t89 = (*out_ecx);
                t90 = (*out_edx);
                eax = t88;
                ecx = t89;
                edx = t90;
E_1020b1de:
                if (esi != 1u)
                {
                    esi = esi - 1u;
                    edi = edi + 0x54u;
                    goto L_1020b1d7;
                }
E_1020b1e4: ;
            }
        }
E_1020b1e8:
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (28), (uint32_t)(ebp));
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
    }
E_1020b1f7:
    t91 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    if (t91 == 0u)
    {
E_1020b1fc:
        t92 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x4cu;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t92));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t93 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x98u;
        t94 = Allocator_Generic(t92, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t94;
E_1020b20d:
        t95 = (XI_GLOBAL(uint32_t, 0x106644e4u));
        xi_st32(XI_PTR(unsigned char *, t95) + (32), (uint32_t)(eax));
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
        ecx = t95;
    }
E_1020b21e:
    XI_GLOBAL(uint32_t, 0x106644f0u) = (uint32_t)(0u);
;
    t96 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t96));
    t97 = (XI_GLOBAL(uint32_t, 0x106644e4u));
    xi_st32(XI_PTR(unsigned char *, t97) + (8), (uint32_t)(0u));
    t98 = xi_ld16(XI_PTR(unsigned char *, arg2) + (12));
    if ((uint16_t)t98 != 0u)
    {
        eax = t97;
E_1020b238:
        t99 = (XI_GLOBAL(uint32_t, 0x106644e4u));
        xi_st16(XI_PTR(unsigned char *, t99) + (16), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (14))));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (18), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (16))));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (20), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (18))));
        XI_GLOBAL(uint32_t, 0x106644e8u) = (uint32_t)(0xffffffffu);
;
    }
E_1020b26b:
    t100 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (32)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) * 0x4cu;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t100));
    xi_st32(XI_PTR(unsigned char *, t100) + (0), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (68), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (69), (uint8_t)(0x18u));
    t101 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (28)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) * 0x54u;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t101));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) * 0x15u;
    *out_edx = t101;
    t102 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
    t103 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0xa0u;
    t104 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (124))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t101), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))));
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
    edi = t103;
E_1020b2bc:
    if ((uint8_t)eax != 0u)
    {
E_1020b2c0:
        xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
        t107 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8)) + 1u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8), (uint32_t)(t107));
        t108 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t108));
        t109 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (28));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t109));
        *out_esi = arg1;
        *out_edi = edi;
        *out_eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
        t110 = (XI_GLOBAL(uint32_t, 0x106644e4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa0u);
        t111 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t109, t108, 1u, t109, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t112 = (*out_edx);
        eax = t111;
        edx = t112;
    }
E_1020b2e3:
    t113 = xi_ld32(pnx_sp0 + (-152));
    t114 = xi_ld32(pnx_sp0 + (-156));
    t115 = xi_ld32(pnx_sp0 + (-160));
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(2u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = t114;
    *out_edi = t115;
    *out_ebp = t113;
    *out_edx = edx;
    return eax;
L_1020b2f7: ;
E_1020b2f7:
    t116 = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
    if ((uint16_t)t116 != 0u) goto L_1020b30c;
E_1020b2fd:
    xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)(2u));
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1020b30c: ;
E_1020b30c:
    t117 = xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
    if ((uint16_t)t117 != 0u) goto L_1020b321;
E_1020b312:
    xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1020b321: ;
E_1020b321:
    xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)(1u));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
L_1020b325: ;
E_1020b325:
    *out_ebx = loc_94;
    *out_esi = loc_9c;
    *out_edi = loc_a0;
    *out_ebp = loc_98;
    *out_edx = edx;
    return eax;
}
