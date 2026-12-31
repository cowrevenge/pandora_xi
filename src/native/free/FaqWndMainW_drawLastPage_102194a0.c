/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102194a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_drawLastPage_102194a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"

void FaqWndMainW_drawLastPage(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10219504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10219504;
    case 0x10219534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10219534;
    case 0x102195a8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_102195a8;
    case 0x102195adu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_102195ad;
    case 0x102195afu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_102195af;
    case 0x1021961cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1021961c;
    case 0x10219623u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10219623;
    case 0x10219628u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10219628;
    case 0x1021967bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1021967b;
    case 0x10219686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10219686;
    case 0x1021974cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1021974c;
    case 0x10219757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10219757;
    case 0x102197a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102197a3;
    case 0x102197a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102197a9;
    case 0x102197aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102197ae;
    case 0x102197b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102197b9;
    default: break;
    }
E_102194a0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x79u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x79u, 0u, pnx_esp, 9u, 0x79u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x7au));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x38u;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7au, 0u, pnx_esp, 9u, 0x7au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x7cu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x40u;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7cu, 0u, pnx_esp, 9u, 0x7cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(9u));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x48u;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7du, 0u, pnx_esp, 9u, 0x7du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x7eu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(9u));
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x50u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7eu, 0u, pnx_esp, 9u, 0x7eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x7bu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(9u));
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x58u;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7bu, 0u, pnx_esp, 9u, 0x7bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t16));
    *out_edx = t17;
    t18 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t19 = FDtBrowser_CurNode(XI_CAST(unsigned char *, t18));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = t20;
        edx = t21;
        ebx = t19;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ebx = t19;
E_10219504:
        t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t23));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t24 = (uint32_t)(uintptr_t)(FaqWndMainW_FaqWndMainW_mouseMoveCheck((struct FaqWndMainW *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t25 = (*out_edx);
        t26 = xi_ld16(self + (74));
        xi_st16(self + (74), (uint16_t)((uint16_t)(((t24 << 8u ^ t26) & 0xf00u) ^ t26)));
        eax = t24;
        ecx = ((t24 << 8u ^ t26) & 0xf00u) ^ ((in_edi & 0xffff0000u) | t26);
        edx = t25;
    }
E_10219534:
    t27 = xi_ld16(self + (80));
    t28 = xi_ld16(self + (72));
    xi_st16(self + (38), (uint16_t)((uint16_t)t28));
    t29 = xi_ld16(self + (68));
    xi_st16(self + (100), (uint16_t)((uint16_t)t29));
    xi_st16(self + (102), (uint16_t)((uint16_t)((uint16_t)t27 + (uint16_t)t28)));
    t30 = xi_ld16(self + (82));
    xi_st16(self + (96), (uint16_t)((uint16_t)((uint16_t)t29 + t30)));
    xi_st16(self + (98), (uint16_t)((uint16_t)(xi_ld16(self + (84)) + (uint16_t)((uint16_t)t27 + (uint16_t)t28))));
    t31 = xi_ld16(self + (90));
    t32 = xi_ld16(self + (70));
    t33 = xi_ld16(self + (68));
    xi_st16(self + (106), (uint16_t)(0u));
    xi_st16(self + (104), (uint16_t)((uint16_t)((uint16_t)(t31 - t32) - t33)));
    xi_st16(self + (114), (uint16_t)(0u));
    xi_st16(self + (116), (uint16_t)(0u));
    t34 = xi_ld16(self + (96));
    xi_st16(self + (110), (uint16_t)((uint16_t)t34));
    t35 = xi_ld16(self + (98));
    xi_st16(self + (112), (uint16_t)((uint16_t)t35));
    xi_st16(self + (118), (uint16_t)(xi_ld16(self + (104))));
    xi_st16(self + (120), (uint16_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) == 0u)
    {
        edx = (edx & 0xffff0000u) | t35;
E_102195ad:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
        edx = (edx & 0xffff0000u) | t35;
E_102195a8:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
E_102195af:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t36 = (uint32_t)(uintptr_t)((FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), eax, (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x52u), (*out_ebp), ebx, (*out_edi), (*out_esi), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    t39 = xi_ld16(self + (116));
    t40 = xi_ld16(self + (66));
    t41 = xi_ld16(self + (60));
    xi_st16(self + (600), (uint16_t)(0u));
    t42 = xi_ld16(self + (120));
    xi_st16(self + (562), (uint16_t)((uint16_t)t41));
    xi_st16(self + (564), (uint16_t)((uint16_t)(t42 + (uint16_t)(t39 + t40))));
    t43 = xi_ld16(self + (96));
    xi_st16(self + (558), (uint16_t)((uint16_t)((uint16_t)t41 + t43)));
    xi_st16(self + (560), (uint16_t)((uint16_t)(xi_ld16(self + (98)) + (uint16_t)(t42 + (uint16_t)(t39 + t40)))));
    t44 = arg_0x4;
    t45 = xi_ld16(self + (104));
    t46 = xi_ld16(self + (60));
    xi_st16(self + (568), (uint16_t)(0u));
    t47 = xi_ld16(self + (62));
    xi_st16(self + (566), (uint16_t)((uint16_t)((uint16_t)(t45 - t46) - t47)));
    *out_eax = (t36 & 0xffff0000u) | (uint16_t)(t42 + (uint16_t)(t39 + t40));
    *out_edx = (t38 & 0xffff0000u) | (uint16_t)((uint16_t)(t45 - t46) - t47);
    t48 = (FDtBrowser_CurDepth(t44, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t49 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    if ((uint16_t)t48 == 0u)
    {
        eax = t48;
E_10219623:
        t51 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t51));
        edx = t51;
        loc_38 = t51;
    }
    else
    {
        edx = t49;
E_1021961c:
        t50 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t50));
        eax = t50;
        loc_38 = t50;
    }
E_10219628:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t52 = (uint32_t)(uintptr_t)((FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), loc_38, (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x52u), (*out_ebp), ebx, (*out_edi), (*out_esi), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t55 = xi_ld16(self + (564));
    xi_st16(self + (578), (uint16_t)((uint16_t)t55));
    xi_st16(self + (576), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st16(self + (572), (uint16_t)(xi_ld16(self + (96))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22eu));
    t56 = xi_ld16(self + (98));
    xi_st16(self + (574), (uint16_t)((uint16_t)((uint16_t)t55 + t56)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st16(self + (582), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st16(self + (580), (uint16_t)(0x64u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = (t54 & 0xffff0000u) | (uint16_t)((uint16_t)t55 + t56);
    t57 = (uint32_t)(uintptr_t)(FaqWndMainW_drawAnchor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 0u, 0u, 0u, 0u, 0u, 0u, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x20u), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22eu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t58 = (*out_edx);
    t59 = xi_ld16(self + (20));
    arg_0x4 = (uint32_t)(t57);
    if ((uint16_t)t59 != 0u)
    {
        eax = t57;
        edx = t58;
    }
    else
    {
        eax = t57;
        edx = t58;
E_1021967b:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t60 = (uint32_t)(uintptr_t)(FaqWndMainW_fixMousePointer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 1u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax)));
        t61 = (*out_edx);
        eax = t60;
        edx = t61;
    }
E_10219686:
    t62 = xi_ld16(self + (600));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t62 * 2u + 0x25au), (uint16_t)(0u));
    t63 = xi_ld16(self + (564));
    t64 = xi_ld16(self + (66));
    t65 = xi_ld16(self + (60));
    xi_st16(self + (600), (uint16_t)((uint16_t)(xi_ld16(self + (600)) + 1u)));
    t66 = xi_ld16(self + (568));
    xi_st16(self + (590), (uint16_t)((uint16_t)t65));
    xi_st16(self + (592), (uint16_t)((uint16_t)(t66 + (uint16_t)(t63 + t64))));
    t67 = xi_ld16(self + (96));
    xi_st16(self + (586), (uint16_t)((uint16_t)((uint16_t)t65 + t67)));
    xi_st16(self + (588), (uint16_t)((uint16_t)(xi_ld16(self + (98)) + (uint16_t)(t66 + (uint16_t)(t63 + t64)))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t68 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t68));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    t69 = xi_ld16(self + (104));
    t70 = xi_ld16(self + (60));
    t71 = xi_ld16(self + (62));
    xi_st16(self + (596), (uint16_t)(0u));
    xi_st16(self + (594), (uint16_t)((uint16_t)((uint16_t)(t69 - t70) - t71)));
    *out_eax = t68;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t69 - t70) - t71);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t72 = (uint32_t)(uintptr_t)((FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t68, (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x52u), (*out_ebp), ebx, (*out_edi), (*out_esi), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = xi_ld16(self + (592));
    xi_st16(self + (576), (uint16_t)(0u));
    xi_st16(self + (578), (uint16_t)((uint16_t)t75));
    xi_st16(self + (572), (uint16_t)(xi_ld16(self + (96))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24au));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t76 = arg_0x4;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t76));
    t77 = xi_ld16(self + (98));
    xi_st16(self + (574), (uint16_t)((uint16_t)((uint16_t)t75 + t77)));
    xi_st16(self + (580), (uint16_t)(0x64u));
    xi_st16(self + (582), (uint16_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = (t74 & 0xffff0000u) | (uint16_t)((uint16_t)t75 + t77);
    t78 = (uint32_t)(uintptr_t)(FaqWndMainW_drawAnchor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 0xffffffffu, 0u, 0u, 0xffffffffu, 0u, 0u, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x20u), t76, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24au), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t79 = (*out_edx);
    if ((int16_t)xi_ld16(self + (20)) >= 0)
    {
        ebx = t78;
    }
    else
    {
        eax = t78;
        edx = t79;
        ebx = t78;
E_1021974c:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        FaqWndMainW_fixMousePointer((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 0x23cu), 1u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    }
E_10219757:
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 2u + 0x25au), (uint16_t)(0xffffu));
    t80 = xi_ld16(self + (56));
    t81 = xi_ld16(self + (72));
    xi_st16(self + (600), (uint16_t)((uint16_t)(xi_ld16(self + (600)) + 1u)));
    t82 = t80 + t81 + xi_ld16(self + (596)) + (uint32_t)(int16_t)xi_ld16(self + (592));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t82));
    *out_eax = t82;
    *out_edx = (uint32_t)(int16_t)xi_ld16(self + (592));
    t83 = xi_ld16(self + (592));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t84 = (uint32_t)(uintptr_t)((FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((uint32_t)(uintptr_t)(self), t82, &pnx_callee_esi), 0u));
    t85 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
    {
        eax = t84;
        edx = t85;
E_102197a3:
        if ((xi_ld8(self + (75)) & 0xfu) != 0u)
        {
E_102197a9:
            if ((uint16_t)ebx == 0u)
            {
E_102197ae:
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                (FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage(), 0u);
                xi_st8(self + (75), (uint8_t)(xi_ld8(self + (75)) & 0xf0u));
            }
        }
    }
E_102197b9:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
}
