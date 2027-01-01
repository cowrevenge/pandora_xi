/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10219b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_10219b80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"

void FaqWndMainW_FaqWndMainW_drawFinalPage(uint32_t pnx_entry, struct FaqWndMainW *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t edx;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t11;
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
    case 0x10219bdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10219bdb;
    case 0x10219c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10219c0b;
    case 0x10219d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10219d31;
    case 0x10219d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10219d3d;
    case 0x10219dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FaqWndMainW *, machine_esi); goto E_10219dbe;
    case 0x10219e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10219e1a;
    case 0x10219e26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10219e26;
    case 0x10219e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10219e40;
    case 0x10219ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); goto E_10219ef5;
    case 0x10219f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); goto E_10219f00;
    case 0x10219f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); goto E_10219f4c;
    case 0x10219f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); goto E_10219f52;
    case 0x10219f57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FaqWndMainW *, machine_esi); goto E_10219f57;
    case 0x10219f62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10219f62;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x79u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x79u, (*out_edx), (pnx_sp0_src - 0x3cu), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x7au));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7au, (*out_edx), (pnx_sp0_src - 0x44u), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x7cu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7cu, (*out_edx), (pnx_sp0_src - 0x4cu), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(9u));
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7du, (*out_edx), (pnx_sp0_src - 0x54u), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x7eu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    *out_edx = t12;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7eu, (*out_edx), (pnx_sp0_src - 0x5cu), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = arg_0x4;
    FDtBrowser_CurNode(XI_CAST(unsigned char *, t15));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = t16;
        edx = t17;
        ebx = t7;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ebx = t7;
    E_10219bdb: ;
        t18 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t19 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        t20 = FaqWndMainW_FaqWndMainW_mouseMoveCheck(XI_CAST(struct FaqWndMainW *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)));
        t21 = (*out_edx);
        t22 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au), (uint16_t)((uint16_t)(((t20 << 8u ^ t22) & 0xf00u) ^ t22)));
        eax = t20;
        ecx = ((t20 << 8u ^ t22) & 0xf00u) ^ ((in_ebp & 0xffff0000u) | t22);
        edx = t21;
    }
    E_10219c0b: ;
    t23 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)((uint16_t)t24));
    t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint16_t)((uint16_t)t25));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u), (uint16_t)((uint16_t)((uint16_t)t23 + (uint16_t)t24)));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint16_t)((uint16_t)((uint16_t)t25 + t26)));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + (uint16_t)((uint16_t)t23 + (uint16_t)t24))));
    t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au));
    t28 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u));
    t29 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint16_t)((uint16_t)((uint16_t)(t27 - t28) - t29)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x72u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint16_t)(0u));
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu), (uint16_t)((uint16_t)t30));
    t31 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint16_t)((uint16_t)t31));
    t32 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u), (uint16_t)((uint16_t)t32));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(0u));
    *out_eax = ((eax | t23 | t30) & 0xffff0000u) | t32;
    *out_edx = (edx & 0xffff0000u) | t31;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x6eu; t33 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), ebx, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    t36 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    t37 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    t38 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t39 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint16_t)((uint16_t)t38));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint16_t)((uint16_t)(t39 + (uint16_t)(t36 + t37))));
    t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint16_t)((uint16_t)((uint16_t)t38 + t40)));
    t41 = xi_ld32(pnx_sp0 + (-8));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t39 + (uint16_t)(t36 + t37)))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t43 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint16_t)((uint16_t)((uint16_t)(t42 - t43) - t44)));
    *out_eax = t41;
    *out_edx = (t35 & 0xffff0000u) | (uint16_t)((uint16_t)(t42 - t43) - t44);
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x7cu; t45 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t41, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t46 = (*out_edx);
    t47 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t47));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t48 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t48));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    t49 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t47 + t49)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    *out_edx = ((t46 | t48) & 0xffff0000u) | (uint16_t)((uint16_t)t47 + t49);
    { pnx_callee_eax = (*out_eax); t50 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(uintptr_t)(self) + 0x7cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t50));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) <= 0)
    {
        eax = t50;
        edx = t51;
        loc_20 = t50;
    }
    else
    {
        eax = t50;
        edx = t51;
        loc_20 = t50;
    E_10219d31: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        *out_eax = eax;
        *out_edx = edx;
        t52 = FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax);
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    E_10219d3d: ;
    t54 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t54 * 2u + 0x25au), (uint16_t)(1u));
    t55 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u));
    t56 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    t57 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
    t58 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u), (uint16_t)((uint16_t)t57));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u), (uint16_t)((uint16_t)(t58 + (uint16_t)(t55 + t56))));
    t59 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22eu), (uint16_t)((uint16_t)((uint16_t)t57 + t59)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x230u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t58 + (uint16_t)(t55 + t56)))));
    t60 = arg_0x4;
    t61 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t62 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x238u), (uint16_t)(0u));
    t63 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x236u), (uint16_t)((uint16_t)((uint16_t)(t61 - t62) - t63)));
    *out_eax = (eax & 0xffff0000u) | (uint16_t)(t58 + (uint16_t)(t55 + t56));
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t61 - t62) - t63);
    { pnx_callee_eax = (*out_eax); t64 = (FDtBrowser_CurDepth(t60, &pnx_callee_eax), pnx_callee_eax); }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if ((uint16_t)t64 == 0u)
    {
        eax = t64;
        ecx = t65;
        edx = t66;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        edx = t66;
    E_10219dbe: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
        t67 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t67));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self)));
        *out_eax = t67;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x22eu; t68 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t67, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t69 = (*out_edx);
        t70 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t70));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        t71 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t71));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        t72 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t70 + t72)));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x22eu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t73 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t73));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        *out_edx = ((t69 | t71) & 0xffff0000u) | (uint16_t)((uint16_t)t70 + t72);
        { pnx_callee_eax = (*out_eax); t74 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), t73, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(uintptr_t)(self) + 0x22eu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t74));
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
        {
            eax = t74;
            ecx = t75;
            loc_20 = t74;
        }
        else
        {
            eax = t74;
            edx = t76;
            loc_20 = t74;
    E_10219e1a: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
            *out_eax = eax;
            t77 = FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax);
            t78 = (*out_ecx);
            eax = t77;
            ecx = t78;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
    E_10219e26: ;
        t79 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t79 * 2u + 0x25au), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
        edx = t79;
    }
    E_10219e40: ;
    t80 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t81 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u));
    t82 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    arg_0x4 = t80;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t83 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x238u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24eu), (uint16_t)((uint16_t)t80));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u), (uint16_t)((uint16_t)(t83 + (uint16_t)(t81 + t82))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + (uint16_t)arg_0x4)));
    t84 = xi_ld32(pnx_sp0 + (-16));
    t85 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24cu), (uint16_t)((uint16_t)(t85 + (uint16_t)(t83 + (uint16_t)(t81 + t82)))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t84));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t86 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t87 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t88 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x252u), (uint16_t)((uint16_t)((uint16_t)(t86 - t87) - t88)));
    *out_eax = (eax & 0xffff0000u) | (uint16_t)((uint16_t)(t86 - t87) - t88);
    *out_edx = (edx & 0xffff0000u) | (uint16_t)(t85 + (uint16_t)(t83 + (uint16_t)(t81 + t82)));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x24au; t89 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t84, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    t92 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t92));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24au));
    t93 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t92 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t93));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
    *out_eax = t93;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    { pnx_callee_eax = (*out_eax); t94 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 0xffffffffu, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), t93, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(uintptr_t)(self) + 0x24au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t95 = (*out_edx);
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) >= 0)
    {
        ebx = t94;
    }
    else
    {
        eax = t94;
        edx = t95;
        ebx = t94;
    E_10219ef5: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax);
    }
    E_10219f00: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 2u + 0x25au), (uint16_t)(0xffffu));
    t96 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    t97 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
    t98 = t97 + (uint32_t)(int16_t)t96 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t98));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u));
    *out_edx = t98;
    t99 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u));
    { pnx_callee_esi = (*out_esi); FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((uint32_t)(uintptr_t)(self), t98, &pnx_callee_esi); t100 = 0u; }
    t101 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
    {
        eax = t100;
        edx = t101;
    E_10219f4c: ;
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu)) & 0xfu) != 0u)
        {
    E_10219f52: ;
            if ((uint16_t)ebx == 0u)
            {
    E_10219f57: ;
                FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage();
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu)) & 0xf0u));
            }
        }
    }
    E_10219f62: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
}
