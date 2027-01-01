/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102185d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_drawNormalPage_102185d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"
#include "FDtSlot_DispText_10110ac0.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"

void FaqWndMainW_drawNormalPage(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_44;
    uint32_t loc_48;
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
    switch (pnx_entry)
    {
    case 0x10218637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_10218637;
    case 0x10218667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_10218667;
    case 0x102186dbu: eax = (*out_eax); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102186db;
    case 0x102186e0u: eax = (*out_eax); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102186e0;
    case 0x102186e2u: eax = (*out_eax); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102186e2;
    case 0x10218724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10218724;
    case 0x1021872au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1021872a;
    case 0x102187a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102187a0;
    case 0x102187a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102187a5;
    case 0x102187a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102187a7;
    case 0x10218814u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10218814;
    case 0x10218828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10218828;
    case 0x1021882fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1021882f;
    case 0x10218831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10218831;
    case 0x10218886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10218886;
    case 0x10218888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10218888;
    case 0x102188fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102188fa;
    case 0x1021895cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1021895c;
    case 0x10218967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10218967;
    case 0x1021897fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1021897f;
    case 0x10218a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10218a33;
    case 0x10218a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10218a3e;
    case 0x10218a8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10218a8a;
    case 0x10218a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10218a90;
    case 0x10218a95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10218a95;
    case 0x10218aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10218aa0;
    default: break;
    }

    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x79u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x79u, (*out_edx), (pnx_sp0_src - 0x64u), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x7au));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7au, (*out_edx), (pnx_sp0_src - 0x6cu), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x7cu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7cu, (*out_edx), (pnx_sp0_src - 0x74u), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(9u));
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7du, (*out_edx), (pnx_sp0_src - 0x7cu), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x7eu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(9u));
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7eu, (*out_edx), (pnx_sp0_src - 0x84u), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x7bu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(9u));
    *out_edx = t15;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7bu, (*out_edx), (pnx_sp0_src - 0x8cu), 9u, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    t18 = FDtBrowser_CurNode(XI_CAST(unsigned char *, arg1));
    t19 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = t19;
        edi = t18;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        edi = t18;
    E_10218637: ;
        t20 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
        t21 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t21));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
        t22 = FaqWndMainW_FaqWndMainW_mouseMoveCheck(XI_CAST(struct FaqWndMainW *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-60)));
        t23 = (*out_ecx);
        t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au), (uint16_t)((uint16_t)(((t22 << 8u ^ t24) & 0xf00u) ^ t24)));
        eax = t22;
        ecx = (t23 & 0xffff0000u) | t24;
    }
    E_10218667: ;
    t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)((uint16_t)t26));
    t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint16_t)((uint16_t)t27));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u), (uint16_t)((uint16_t)((uint16_t)t25 + (uint16_t)t26)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint16_t)((uint16_t)((uint16_t)t27 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + (uint16_t)((uint16_t)t25 + (uint16_t)t26))));
    t28 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au));
    t29 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint16_t)((uint16_t)((uint16_t)(t28 - t29) - t30)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x72u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint16_t)(0u));
    t31 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu), (uint16_t)((uint16_t)t31));
    t32 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint16_t)((uint16_t)t32));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)) == 0u)
    {
    E_102186e0: ;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
    E_102186db: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    }
    E_102186e2: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x6eu; t33 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
    t34 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x8f0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t34));
    *out_edx = t34;
    t35 = FaqWndMainW_GetCurrentNode(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0u, t34, 2u, 1u, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    *out_edx = t36;
    { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); t37 = FDtHistIter_IsDone(t35, out_ecx, out_edx); }
    t38 = (*out_edx);
    if ((uint8_t)t37 != 0u)
    {
        edx = t38;
        edi = 1u;
    }
    else
    {
        edx = t38;
    E_10218724: ;
        edi = 1u;
        loc_44 = 1u;
L_1021872a: ;
    E_1021872a: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint16_t)edi));
        t39 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x66u));
        t41 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x6au));
        t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x72u), (uint16_t)((uint16_t)t42));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x74u), (uint16_t)((uint16_t)(t39 + (uint16_t)(t40 + t41))));
        t43 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x6eu), (uint16_t)((uint16_t)((uint16_t)t42 + t43)));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x70u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t39 + (uint16_t)(t40 + t41)))));
        t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        t45 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
        t46 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x78u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x76u), (uint16_t)((uint16_t)((uint16_t)(t44 - t45) - t46)));
        *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t44 - t45) - t46);
        { pnx_callee_eax = (uint16_t)(t39 + (uint16_t)(t40 + t41)); t47 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), &pnx_callee_eax), pnx_callee_eax); }
        t48 = (*out_edx);
        *out_edx = t48;
        t49 = FDtSlot_DispText(XI_CAST(unsigned char *, t47));
        t50 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t49 + 4u)) == 0u)
        {
            edx = t50;
            ebx = (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu;
            edi = (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x6eu;
    E_102187a5: ;
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t49 + 4u));
            edx = t50;
            ebx = (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu;
            edi = (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x6eu;
    E_102187a0: ;
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        }
    E_102187a7: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)(self)));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = edi; t51 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t52 = (*out_edx);
        t53 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x74u));
        t54 = xi_ld32(pnx_sp0 + (-68));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t53));
        t55 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t55));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        t56 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t53 + t56)));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t54));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
        t57 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t57));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
        { pnx_callee_eax = (*out_eax); t58 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, t54, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x78u), t57, (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t58));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 2u)) < (int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))))
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 2u));
            edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
            ebx = t54;
            loc_48 = t58;
            goto L_1021882f;
        }
        eax = (t58 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        ebx = t54;
        loc_48 = t58;
    E_10218814: ;
        if ((int16_t)((uint16_t)eax + xi_ld16(XI_PTR(unsigned char *, edi + 0xau))) >= (int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))))
        {
            ecx = (ecx & 0xffff0000u) | (uint16_t)((uint16_t)eax + xi_ld16(XI_PTR(unsigned char *, edi + 0xau)));
            edx = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)));
            goto L_1021882f;
        }
        ecx = (ecx & 0xffff0000u) | (uint16_t)((uint16_t)eax + xi_ld16(XI_PTR(unsigned char *, edi + 0xau)));
        edx = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)));
    E_10218828: ;
        eax = 1u;
L_10218831: ;
    E_10218831: ;
        t59 = (edx & 0xffffff00u) | (uint8_t)eax != 0u;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t59));
        t60 = (ecx & 0xffffff00u) | xi_ld32(pnx_sp0 + (-64)) == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t60));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        *out_eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t61 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t62 = FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, t60, t59, (*out_esi), 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax);
        t63 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t63 * 2u + 0x25au), (uint16_t)((uint16_t)ebx));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
        *out_ebx = ebx;
        *out_edx = t63;
        { pnx_callee_eax = t62; *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); t64 = (FDtHistIter_Next((*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t65 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx + 1u));
        *out_edx = t65;
        { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); t66 = FDtHistIter_IsDone(t64, out_ecx, out_edx); }
        t67 = (*out_edx);
        if ((uint8_t)t66 == 0u)
        {
            edx = t67;
            edi = ebx + 1u;
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            goto L_1021872a;
        }
        edx = t67;
        edi = ebx + 1u;
    E_10218886: ;
    }
    E_10218888: ;
    t68 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    t69 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x66u));
    t70 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 0xeu + 0x6au));
    t71 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u), (uint16_t)((uint16_t)t71));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u), (uint16_t)((uint16_t)(t68 + (uint16_t)(t69 + t70))));
    t72 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22eu), (uint16_t)((uint16_t)((uint16_t)t71 + t72)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x230u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t68 + (uint16_t)(t69 + t70)))));
    t73 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t74 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x238u), (uint16_t)(0u));
    t75 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x236u), (uint16_t)((uint16_t)((uint16_t)(t73 - t74) - t75)));
    *out_eax = ((uint16_t)edi * 8u - (uint16_t)edi & 0xffff0000u) | (uint16_t)(t68 + (uint16_t)(t69 + t70));
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t73 - t74) - t75);
    { pnx_callee_eax = (*out_eax); t76 = (FDtBrowser_CurDepth(arg1, &pnx_callee_eax), pnx_callee_eax); }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if ((uint16_t)t76 == 0u)
    {
        eax = t76;
        ecx = t77;
        edx = t78;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
    else
    {
        edx = t78;
    E_102188fa: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
        t79 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t79));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)(self)));
        *out_eax = t79;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x22eu; t80 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t79, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t81 = (*out_ecx);
        t82 = (*out_edx);
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        t83 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t83));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x22eu));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
        t84 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t84));
        t85 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t83 + t85)));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
        *out_edx = (t82 & 0xffff0000u) | (uint16_t)((uint16_t)t83 + t85);
        { pnx_callee_eax = (*out_eax); t86 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x78u), t84, (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), (uint32_t)(uintptr_t)(self) + 0x22eu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t87 = (*out_ecx);
        t88 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t86));
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
        {
            eax = t86;
            ecx = t87;
            loc_48 = t86;
        }
        else
        {
            eax = t86;
            edx = t88;
            loc_48 = t86;
    E_1021895c: ;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
            *out_eax = eax;
            t89 = FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax);
            t90 = (*out_ecx);
            eax = t89;
            ecx = t90;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
    E_10218967: ;
        t91 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t91 * 2u + 0x25au), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
        edx = t91;
    }
    E_1021897f: ;
    t92 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x238u));
    t93 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u));
    t94 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    t95 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24eu), (uint16_t)((uint16_t)t95));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u), (uint16_t)((uint16_t)(t92 + (uint16_t)(t93 + t94))));
    t96 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24au), (uint16_t)((uint16_t)((uint16_t)t95 + t96)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t92 + (uint16_t)(t93 + t94)))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t97 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t97));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t98 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t99 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    t100 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x252u), (uint16_t)((uint16_t)((uint16_t)(t98 - t99) - t100)));
    *out_eax = t97;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t98 - t99) - t100);
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x24au; t101 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t97, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t102 = (*out_ecx);
    t103 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    t104 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t104));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xffffffffu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24au));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
    t105 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t105));
    t106 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t104 + t106)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
    *out_edx = (t103 & 0xffff0000u) | (uint16_t)((uint16_t)t104 + t106);
    { pnx_callee_eax = (*out_eax); t107 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 0xffffffffu, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x78u), t105, (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), (uint32_t)(uintptr_t)(self) + 0x24au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t108 = (*out_edx);
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) >= 0)
    {
        ebx = t107;
    }
    else
    {
        eax = t107;
        edx = t108;
        ebx = t107;
    E_10218a33: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0x68u), &pnx_callee_eax);
    }
    E_10218a3e: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 2u + 0x25au), (uint16_t)(0xffffu));
    t109 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    t110 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
    t111 = t109 + t110 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t111));
    *out_eax = t111;
    *out_edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    t112 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    { pnx_callee_esi = (*out_esi); FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((uint32_t)(uintptr_t)(self), t111, &pnx_callee_esi); t113 = 0u; }
    t114 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = t113;
        edx = t114;
    }
    else
    {
        eax = t113;
        edx = t114;
    E_10218a8a: ;
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu)) & 0xfu) != 0u)
        {
    E_10218a90: ;
            if ((uint16_t)ebx == 0u)
            {
    E_10218a95: ;
                *out_eax = eax;
                *out_edx = edx;
                t115 = FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage();
                t116 = (*out_edx);
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu)) & 0xf0u));
                eax = t115;
                edx = t116;
            }
        }
    }
    E_10218aa0: ;
    { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); FDtHistIter_dtor((*out_eax), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return;
L_1021882f: ;
    E_1021882f: ;
    eax = 0u;
    goto L_10218831;
    return;
}
