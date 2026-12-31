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
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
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
    ;
;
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
E_10219b80:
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
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x38u;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7au, 0u, pnx_esp, 9u, 0x7au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x7cu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x50u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7eu, 0u, pnx_esp, 9u, 0x7eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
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
E_10219bdb:
        t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t20 = FaqWndMainW_FaqWndMainW_mouseMoveCheck(XI_PTRP(struct FaqWndMainW *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)));
        t21 = (*out_edx);
        t22 = (self->field_0x4a);
        self->field_0x4a = (uint16_t)((uint16_t)(((t20 << 8u ^ t22) & 0xf00u) ^ t22));
;
        eax = t20;
        ecx = ((t20 << 8u ^ t22) & 0xf00u) ^ ((in_ebp & 0xffff0000u) | t22);
        edx = t21;
    }
E_10219c0b:
    t23 = (self->field_0x50);
    t24 = (self->field_0x48);
    self->field_0x26 = (uint16_t)((uint16_t)t24);
;
    t25 = (self->field_0x44);
    self->field_0x64 = (uint16_t)((uint16_t)t25);
;
    self->field_0x66 = (uint16_t)((uint16_t)((uint16_t)t23 + (uint16_t)t24));
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    t26 = (self->field_0x52);
    self->field_0x60 = (uint16_t)((uint16_t)((uint16_t)t25 + t26));
;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    self->field_0x62 = (uint16_t)((uint16_t)((self->field_0x54) + (uint16_t)((uint16_t)t23 + (uint16_t)t24)));
;
    t27 = (self->field_0x5a);
    t28 = (self->field_0x46);
    t29 = (self->field_0x44);
    self->field_0x6a = (uint16_t)(0u);
;
    self->field_0x68 = (uint16_t)((uint16_t)((uint16_t)(t27 - t28) - t29));
;
    self->field_0x72 = (uint16_t)(0u);
;
    self->field_0x74 = (uint16_t)(0u);
;
    t30 = (self->field_0x60);
    self->field_0x6e = (uint16_t)((uint16_t)t30);
;
    t31 = (self->field_0x62);
    self->field_0x70 = (uint16_t)((uint16_t)t31);
;
    t32 = (self->field_0x68);
    self->field_0x76 = (uint16_t)((uint16_t)t32);
;
    self->field_0x78 = (uint16_t)(0u);
;
    *out_eax = ((eax | t23 | t30) & 0xffff0000u) | t32;
    *out_edx = (edx & 0xffff0000u) | t31;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t33 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), ebx, (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x52u), (*out_ebp), ebx, (*out_edi), (*out_esi), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    t36 = (self->field_0x74);
    t37 = (self->field_0x42);
    t38 = (self->field_0x3c);
    self->field_0x258 = (uint16_t)(0u);
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t39 = (self->field_0x78);
    self->field_0x80 = (uint16_t)((uint16_t)t38);
;
    self->field_0x82 = (uint16_t)((uint16_t)(t39 + (uint16_t)(t36 + t37)));
;
    t40 = (self->field_0x60);
    self->field_0x7c = (uint16_t)((uint16_t)((uint16_t)t38 + t40));
;
    t41 = xi_ld32(pnx_sp0 + (-8));
    self->field_0x7e = (uint16_t)((uint16_t)((self->field_0x62) + (uint16_t)(t39 + (uint16_t)(t36 + t37))));
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    t42 = (self->field_0x68);
    t43 = (self->field_0x3c);
    t44 = (self->field_0x3e);
    self->field_0x86 = (uint16_t)(0u);
;
    self->field_0x84 = (uint16_t)((uint16_t)((uint16_t)(t42 - t43) - t44));
;
    *out_eax = t41;
    *out_edx = (t35 & 0xffff0000u) | (uint16_t)((uint16_t)(t42 - t43) - t44);
    t45 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t41, (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x52u), (*out_ebp), ebx, (*out_edi), (*out_esi), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    t47 = (self->field_0x82);
    self->field_0x240 = (uint16_t)(0u);
;
    self->field_0x242 = (uint16_t)((uint16_t)t47);
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t48 = (self->field_0x60);
    self->field_0x23c = (uint16_t)((uint16_t)t48);
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    t49 = (self->field_0x62);
    self->field_0x23e = (uint16_t)((uint16_t)((uint16_t)t47 + t49));
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    self->field_0x246 = (uint16_t)(0u);
;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    self->field_0x244 = (uint16_t)(0x64u);
;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    *out_edx = ((t46 | t48) & 0xffff0000u) | (uint16_t)((uint16_t)t47 + t49);
    t50 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 1u, 0u, 0u, 1u, 0u, 0u, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x20u), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t50));
    if ((int16_t)(uintptr_t)(self->field_0x14) <= 0)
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
E_10219d31:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t52 = FaqWndMainW_fixMousePointer(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 1u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
E_10219d3d:
    t54 = (self->field_0x258);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t54 * 2u + 0x25au), (uint16_t)(1u));
    t55 = (self->field_0x86);
    t56 = (self->field_0x42);
    t57 = (self->field_0x3c);
    self->field_0x258 = (uint16_t)((uint16_t)((self->field_0x258) + 1u));
;
    t58 = (self->field_0x82);
    self->field_0x232 = (uint16_t)((uint16_t)t57);
;
    self->field_0x234 = (uint16_t)((uint16_t)(t58 + (uint16_t)(t55 + t56)));
;
    t59 = (self->field_0x60);
    self->field_0x22e = (uint16_t)((uint16_t)((uint16_t)t57 + t59));
;
    self->field_0x230 = (uint16_t)((uint16_t)((self->field_0x62) + (uint16_t)(t58 + (uint16_t)(t55 + t56))));
;
    t60 = arg_0x4;
    t61 = (self->field_0x68);
    t62 = (self->field_0x3c);
    self->field_0x238 = (uint16_t)(0u);
;
    t63 = (self->field_0x3e);
    self->field_0x236 = (uint16_t)((uint16_t)((uint16_t)(t61 - t62) - t63));
;
    *out_eax = (eax & 0xffff0000u) | (uint16_t)(t58 + (uint16_t)(t55 + t56));
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t61 - t62) - t63);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t64 = (FDtBrowser_CurDepth(t60, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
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
E_10219dbe:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u));
        t67 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t67));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
        *out_eax = t67;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t68 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t67, (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x52u), (*out_ebp), ebx, (*out_edi), (*out_esi), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t69 = (*out_edx);
        t70 = (self->field_0x234);
        self->field_0x240 = (uint16_t)(0u);
;
        self->field_0x242 = (uint16_t)((uint16_t)t70);
;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        t71 = (self->field_0x60);
        self->field_0x23c = (uint16_t)((uint16_t)t71);
;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        t72 = (self->field_0x62);
        self->field_0x23e = (uint16_t)((uint16_t)((uint16_t)t70 + t72));
;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        self->field_0x246 = (uint16_t)(0u);
;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22eu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t73 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t73));
        self->field_0x244 = (uint16_t)(0x64u);
;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        *out_edx = ((t69 | t71) & 0xffff0000u) | (uint16_t)((uint16_t)t70 + t72);
        t74 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 0u, 0u, 0u, 0u, 0u, 0u, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x20u), t73, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22eu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t75 = (*out_ecx);
        t76 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t74));
        if ((self->field_0x14) != 0u)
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
E_10219e1a:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t77 = FaqWndMainW_fixMousePointer(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 1u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
            t78 = (*out_ecx);
            eax = t77;
            ecx = t78;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
E_10219e26:
        t79 = (self->field_0x258);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t79 * 2u + 0x25au), (uint16_t)(0u));
        self->field_0x258 = (uint16_t)((uint16_t)((self->field_0x258) + 1u));
;
        edx = t79;
    }
E_10219e40:
    t80 = (ecx & 0xffff0000u) | (self->field_0x3c);
    t81 = (self->field_0x234);
    t82 = (self->field_0x42);
    arg_0x4 = (uint32_t)(t80);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t83 = (self->field_0x238);
    self->field_0x24e = (uint16_t)((uint16_t)t80);
;
    self->field_0x250 = (uint16_t)((uint16_t)(t83 + (uint16_t)(t81 + t82)));
;
    self->field_0x24a = (uint16_t)((uint16_t)((self->field_0x60) + arg_0x4));
;
    t84 = xi_ld32(pnx_sp0 + (-16));
    t85 = (self->field_0x62);
    self->field_0x24c = (uint16_t)((uint16_t)(t85 + (uint16_t)(t83 + (uint16_t)(t81 + t82))));
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t84));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    t86 = (self->field_0x68);
    t87 = (self->field_0x3c);
    t88 = (self->field_0x3e);
    self->field_0x254 = (uint16_t)(0u);
;
    self->field_0x252 = (uint16_t)((uint16_t)((uint16_t)(t86 - t87) - t88));
;
    *out_eax = (eax & 0xffff0000u) | (uint16_t)((uint16_t)(t86 - t87) - t88);
    *out_edx = (edx & 0xffff0000u) | (uint16_t)(t85 + (uint16_t)(t83 + (uint16_t)(t81 + t82)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t89 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t84, (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x52u), (*out_ebp), ebx, (*out_edi), (*out_esi), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    t92 = (self->field_0x250);
    self->field_0x240 = (uint16_t)(0u);
;
    self->field_0x242 = (uint16_t)((uint16_t)t92);
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    self->field_0x23c = (uint16_t)((self->field_0x60));
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24au));
    t93 = xi_ld32(pnx_sp0 + (-32));
    self->field_0x23e = (uint16_t)((uint16_t)((uint16_t)t92 + (self->field_0x62)));
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t93));
    self->field_0x244 = (uint16_t)(0x64u);
;
    self->field_0x246 = (uint16_t)(0u);
;
    *out_eax = t93;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    t94 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu), 0xffffffffu, 0u, 0u, 0xffffffffu, 0u, 0u, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x20u), t93, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24au), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t95 = (*out_edx);
    if ((int16_t)(uintptr_t)(self->field_0x14) >= 0)
    {
        ebx = t94;
    }
    else
    {
        eax = t94;
        edx = t95;
        ebx = t94;
E_10219ef5:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        FaqWndMainW_fixMousePointer(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(self + 0x23cu), 1u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    }
E_10219f00:
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x258) * 2u + 0x25au), (uint16_t)(0xffffu));
    t96 = (self->field_0x250);
    t97 = (self->field_0x38);
    self->field_0x258 = (uint16_t)((uint16_t)((self->field_0x258) + 1u));
;
    t98 = t97 + (uint32_t)(int16_t)t96 + (self->field_0x254) + (self->field_0x48);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t98));
    *out_eax = (self->field_0x254);
    *out_edx = t98;
    t99 = (self->field_0x254);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t100 = (FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((uint32_t)(uintptr_t)(self), t98, &pnx_callee_esi), 0u);
    t101 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
    {
        eax = t100;
        edx = t101;
E_10219f4c:
        if (((self->field_0x4b) & 0xfu) != 0u)
        {
E_10219f52:
            if ((uint16_t)ebx == 0u)
            {
E_10219f57:
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                (FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage(), 0u);
                self->field_0x4b = (uint8_t)((self->field_0x4b) & 0xf0u);
;
            }
        }
    }
E_10219f62:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
}
