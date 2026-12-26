/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014acc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnKey_1014acc0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "MeritConfirmMenuSubA_OnCreate_shared_step_1014afa0.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_1014b580.h"
#include "MeritConfirmMenuSubA_do_GetCurPos_1014b530.h"
#include "MeritConfirmMenuSubA_do_reset_thunk_b_1014b490.h"
#include "MeritConfirmMenuSubA_do_reset_thunk_b_a_1014b440.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t MeritConfirmMenuSubA_OnKey(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 - 1u > 0x18u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1014af2b;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1014af34u + xi_ld8(XI_PTR(unsigned char *, 0x1014af4cu + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1014ace3u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1014af4cu + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014ace3;
    case 0x1014ae3au: goto L_1014ae3a;
    case 0x1014ae52u: goto L_1014ae52;
    case 0x1014aeadu: goto L_1014aead;
    case 0x1014af08u: goto L_1014af08;
    case 0x1014af2bu: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_1014af2b;
    default: XI_TRAP(0x1014acdcu, "switch");
    }
    return 0;
L_1014ace3: ;
    if ((uint32_t)(int16_t)arg2 == 0xbu) goto L_1014addd;
    if ((uint32_t)(int16_t)arg2 == 0xcu) goto L_1014ad80;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1014ad0a;
    }
    eax = xi_ld32(self + (8));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (98)) == 0u)
    {
        edx = in_edx;
        goto L_1014af2b;
    }
L_1014ad0a: ;
    if (xi_ld8(self + (94)) == 0u) goto L_1014ad63;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t37 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_do_GetCurPos((uint32_t)(uintptr_t)(self), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (xi_ld32(self + (88)) != 0u)
    {
        eax = xi_ld32(self + (88));
        ecx = t38;
        edx = t39;
        goto L_1014ad73;
    }
    edx = t39;
    edi = t37;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t40 = MeritConfirmMenuSubA_do_reset_thunk_b_a(edi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 != 0u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
        goto L_1014ad73;
    }
    edx = t42;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t43 = MeritConfirmMenuSubA_do_reset_thunk_b(edi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if ((uint8_t)t43 == 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        goto L_1014ad73;
    }
    ecx = t44;
    edx = t45;
    if ((XI_GLOBAL(uint32_t, 0x10578438u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578438u));
        goto L_1014af2b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578438u));
    if ((int32_t)edi <= 0) goto L_1014af2b;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t46 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = (MeritConfirmMenuSubA_OnKey_step_reset_thunk_b(0u, edi, t46, (*out_ecx), edi, (*out_edx), in_esi, edi, (pnx_esp - 0x8u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t49 = (*out_edx);
    *out_edx = t49;
    return (t48 & 0xffffff00u) | 1u;
L_1014ad63: ;
    *out_edx = in_edx;
    t50 = (XI_GLOBAL(uint32_t, 0x10578158u));
    pnx_esp = pnx_sp0_src - 0xcu;
    t51 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t50), 0xb2u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0xb2u, 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
L_1014ad73: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t54 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_edx);
    *out_edx = t55;
    return t54 & 0xffffff00u;
L_1014ad80: ;
    if (xi_ld32(self + (88)) != 0u) goto L_1014adb3;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t56 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t57 = (*out_edx);
    t58 = (t57 & 0xffffff00u) | xi_ld8(self + (84));
    xi_st16(self + (96), (uint16_t)((uint16_t)t56));
    xi_st32(self + (88), (uint32_t)(1u));
    *out_edx = t58;
    t59 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_OnCreate_shared_step((uint32_t)(uintptr_t)(self), t58, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t60), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t63 = (*out_edx);
    *out_edx = t63;
    return t62 & 0xffffff00u;
L_1014adb3: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t64 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t65 = (*out_edx);
    xi_st16(self + (98), (uint16_t)((uint16_t)t64));
    t66 = (t64 & 0xffffff00u) | xi_ld8(self + (84));
    xi_st32(self + (88), (uint32_t)(0u));
    *out_eax = t66;
    *out_edx = t65;
    t67 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_OnCreate_shared_step((uint32_t)(uintptr_t)(self), t66, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    *out_edx = t69;
    t70 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t68), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t71 = (*out_edx);
    *out_edx = t71;
    return t70 & 0xffffff00u;
L_1014addd: ;
    if (xi_ld32(self + (88)) != 0u) goto L_1014ae10;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t72 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = (t73 & 0xffffff00u) | xi_ld8(self + (84));
    xi_st16(self + (96), (uint16_t)((uint16_t)t72));
    xi_st32(self + (88), (uint32_t)(1u));
    *out_edx = t74;
    t76 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_OnCreate_shared_step((uint32_t)(uintptr_t)(self), t75, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    *out_edx = t78;
    t79 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t77), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t80 = (*out_edx);
    *out_edx = t80;
    return t79 & 0xffffff00u;
L_1014ae10: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t81 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t82 = (*out_edx);
    t83 = (t82 & 0xffffff00u) | xi_ld8(self + (84));
    xi_st16(self + (98), (uint16_t)((uint16_t)t81));
    xi_st32(self + (88), (uint32_t)(0u));
    *out_edx = t83;
    t84 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_OnCreate_shared_step((uint32_t)(uintptr_t)(self), t83, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    *out_edx = t86;
    t87 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t85), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t88 = (*out_edx);
    *out_edx = t88;
    return t87 & 0xffffff00u;
L_1014ae3a: ;
    t34 = xi_ld32(self + (8));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t35 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t34, 1u, t34, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t36 = (*out_edx);
    *out_edx = t36;
    return t35 & 0xffffff00u;
L_1014ae52: ;
    if (xi_ld32(self + (88)) != 0u)
    {
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t25 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
        t26 = (*out_edx);
        t27 = xi_ld8(self + (84));
        xi_st16(self + (98), (uint16_t)((uint16_t)t25));
        xi_st32(self + (88), (uint32_t)(0u));
        t28 = (t26 & 0xffffff00u) | t27;
        eax = t25;
        edx = t28;
        loc_10 = 0u;
        loc_14 = t28;
    }
    else
    {
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t20 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        t23 = xi_ld8(self + (84));
        xi_st16(self + (96), (uint16_t)((uint16_t)t20));
        xi_st32(self + (88), (uint32_t)(1u));
        t24 = (t21 & 0xffffff00u) | t23;
        eax = t20;
        edx = t22;
        loc_10 = 1u;
        loc_14 = t24;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (MeritConfirmMenuSubA_OnCreate_shared_step((uint32_t)(uintptr_t)(self), loc_14, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        ecx = t29;
        edx = t30;
    }
    else
    {
        eax = xi_ld32(self + (8));
        ecx = t29;
        edx = t30;
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
        t31 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t31) + (97), (uint8_t)(1u));
        eax = t31;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t32 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    *out_edx = t33;
    return t32 & 0xffffff00u;
L_1014aead: ;
    if (xi_ld32(self + (88)) != 0u)
    {
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t11 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
        t12 = (*out_edx);
        t13 = xi_ld8(self + (84));
        xi_st16(self + (98), (uint16_t)((uint16_t)t11));
        xi_st32(self + (88), (uint32_t)(0u));
        t14 = (t12 & 0xffffff00u) | t13;
        eax = t11;
        edx = t14;
        loc_10 = 0u;
        loc_14 = t14;
    }
    else
    {
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = xi_ld8(self + (84));
        xi_st16(self + (96), (uint16_t)((uint16_t)t6));
        xi_st32(self + (88), (uint32_t)(1u));
        t10 = (t7 & 0xffffff00u) | t9;
        eax = t6;
        edx = t8;
        loc_10 = 1u;
        loc_14 = t10;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (MeritConfirmMenuSubA_OnCreate_shared_step((uint32_t)(uintptr_t)(self), loc_14, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        ecx = t15;
        edx = t16;
    }
    else
    {
        eax = xi_ld32(self + (8));
        ecx = t15;
        edx = t16;
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
        t17 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t17) + (97), (uint8_t)(1u));
        eax = t17;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t18 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    return t18 & 0xffffff00u;
L_1014af08: ;
    if (xi_ld32(self + (88)) != 0u) goto L_1014af22;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t3 = (*out_edx);
    xi_st16(self + (96), (uint16_t)((uint16_t)t2));
    *out_edx = t3;
    return t2 & 0xffffff00u;
L_1014af22: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t5 = (*out_edx);
    xi_st16(self + (98), (uint16_t)((uint16_t)t4));
    eax = t4;
    edx = t5;
L_1014af2b: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
