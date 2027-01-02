/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014acc0 */
#define XI_TYPED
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

uint32_t MeritConfirmMenuSubA_OnKey(struct o_1014acc0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_101443a0_v2 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_101443a0_v2 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_100024f0_v65 *t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uint32_t t9;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x18u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1014af2b;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 23:
            ;
        case 24:
            goto L_1014af08;
        case 2:
            goto L_1014ae52;
        case 3:
            goto L_1014aead;
        case 4:
            ecx = 3u;
            goto L_1014ace3;
        case 5:
            goto L_1014ae3a;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_1014af2b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1014ace3:;
    if (((uint32_t)((int16_t)arg2)) == 0xbu)
    {
        goto L_1014addd;
    }
    if (((uint32_t)((int16_t)arg2)) == 0xcu)
    {
        goto L_1014ad80;
    }
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        goto L_1014ad0a;
    }
    eax = (uintptr_t)self->f_8;
    if (((struct o_101443a0_v2 *)eax)->f_62 == 0u)
    {
        edx = in_edx;
        goto L_1014af2b;
    }
L_1014ad0a:;
    if (self->f_5e == 0u)
    {
        goto L_1014ad63;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (MeritConfirmMenuSubA_do_GetCurPos((struct o_1014b530_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t38 = (uint32_t)(*out_ecx);
    t39 = (*out_edx);
    if (self->f_58 != 0)
    {
        eax = self->f_58;
        ecx = t38;
        edx = t39;
        goto L_1014ad73;
    }
    edx = t39;
    edi = t37;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t40 = (XI_AT(-20) MeritConfirmMenuSubA_do_reset_thunk_b_a(edi, (*out_edx), out_ecx, out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (((uint8_t)t40) != 0u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
        goto L_1014ad73;
    }
    edx = t42;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t43 = (XI_AT(-20) MeritConfirmMenuSubA_do_reset_thunk_b((*out_edx), edi, out_ecx, out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (((uint8_t)t43) == 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        goto L_1014ad73;
    }
    ecx = t44;
    edx = t45;
    if (g_10578438 == 0)
    {
        eax = g_10578438;
        goto L_1014af2b;
    }
    eax = g_10578438;
    if (((int32_t)edi) <= 0)
    {
        goto L_1014af2b;
    }
    *out_eax = eax;
    *out_edx = edx;
    t46 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = ((XI_AT(-20) MeritConfirmMenuSubA_OnKey_step_reset_thunk_b(0u, edi, t46, (*out_ecx), reg_edi, (*out_edx), (uint32_t)reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t49 = (*out_edx);
    *out_edx = t49;
    return ((uint32_t)t48 & 0xffffff00u) | 1u;
L_1014ad63:;
    *out_edx = in_edx;
    t50 = g_10578158;
    t51 = (XI_AT(-20) ChatLog_AddMessage7Code37B((uintptr_t)t50, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0xb2u, 0xb2u >> 8, 0xb2u >> 16, &pnx_callee_eax, out_edx));
    t52 = (uint32_t)(*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
L_1014ad73:;
    *out_eax = eax;
    *out_edx = edx;
    t54 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t55 = (*out_edx);
    *out_edx = t55;
    return (uint32_t)t54 & 0xffffff00u;
L_1014ad80:;
    if (self->f_58 != 0)
    {
        goto L_1014adb3;
    }
    *out_edx = in_edx;
    t56 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t57 = (*out_edx);
    t58 = ((uint32_t)t57 & 0xffffff00u) | self->f_54;
    self->f_60 = (uint16_t)((uint16_t)t56);
    self->f_58 = 1u;
    *out_edx = t58;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t59 = ((XI_AT(-24) MeritConfirmMenuSubA_OnCreate_shared_step(t58, 1u, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t60, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t63 = (*out_edx);
    *out_edx = t63;
    return (uint32_t)t62 & 0xffffff00u;
L_1014adb3:;
    *out_edx = in_edx;
    t64 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t65 = (*out_edx);
    self->f_62 = (uint16_t)((uint16_t)t64);
    t66 = (t64 & 0xffffff00u) | self->f_54;
    self->f_58 = 0u;
    *out_eax = t66;
    *out_edx = t65;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t67 = ((XI_AT(-24) MeritConfirmMenuSubA_OnCreate_shared_step(t66, 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    *out_edx = t69;
    t70 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t68, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t71 = (*out_edx);
    *out_edx = t71;
    return (uint32_t)t70 & 0xffffff00u;
L_1014addd:;
    if (self->f_58 != 0)
    {
        goto L_1014ae10;
    }
    *out_edx = in_edx;
    t72 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = ((uint32_t)t73 & 0xffffff00u) | self->f_54;
    self->f_60 = (uint16_t)((uint16_t)t72);
    self->f_58 = 1u;
    *out_edx = t74;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t76 = ((XI_AT(-24) MeritConfirmMenuSubA_OnCreate_shared_step(t75, 1u, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    *out_edx = t78;
    t79 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t77, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t80 = (*out_edx);
    *out_edx = t80;
    return (uint32_t)t79 & 0xffffff00u;
L_1014ae10:;
    *out_edx = in_edx;
    t81 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t82 = (*out_edx);
    t83 = ((uint32_t)t82 & 0xffffff00u) | self->f_54;
    self->f_62 = (uint16_t)((uint16_t)t81);
    self->f_58 = 0u;
    *out_edx = t83;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t84 = ((XI_AT(-24) MeritConfirmMenuSubA_OnCreate_shared_step(t83, 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    *out_edx = t86;
    t87 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t85, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t88 = (*out_edx);
    *out_edx = t88;
    return (uint32_t)t87 & 0xffffff00u;
L_1014ae3a:;
    t34 = (uintptr_t)self->f_8;
    *out_edx = in_edx;
    t35 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t34, 1u, t34, (*out_edx), &pnx_callee_eax, out_edx));
    t36 = (*out_edx);
    *out_edx = t36;
    return (uint32_t)t35 & 0xffffff00u;
L_1014ae52:;
    if (self->f_58 != 0)
    {
        *out_edx = in_edx;
        t25 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
        t26 = (*out_edx);
        t27 = self->f_54;
        self->f_62 = (uint16_t)((uint16_t)t25);
        self->f_58 = 0u;
        t28 = ((uint32_t)t26 & 0xffffff00u) | t27;
        eax = t25;
        edx = t28;
        loc_10 = 0u;
        loc_14 = t28;
    }
    else
    {
        *out_edx = in_edx;
        t20 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        t23 = self->f_54;
        self->f_60 = (uint16_t)((uint16_t)t20);
        self->f_58 = 1u;
        t24 = ((uint32_t)t21 & 0xffffff00u) | t23;
        eax = t20;
        edx = t22;
        loc_10 = 1u;
        loc_14 = t24;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-24) MeritConfirmMenuSubA_OnCreate_shared_step(loc_14, loc_10, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        ecx = t29;
        edx = t30;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        ecx = t29;
        edx = t30;
        ((struct o_101443a0_v2 *)eax)->f_62 = (uint8_t)1u;
        t31 = self->f_8;
        t31->f_61 = (uint8_t)1u;
        eax = (uintptr_t)t31;
    }
    *out_eax = eax;
    *out_edx = edx;
    t32 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t33 = (*out_edx);
    *out_edx = t33;
    return (uint32_t)t32 & 0xffffff00u;
L_1014aead:;
    if (self->f_58 != 0)
    {
        *out_edx = in_edx;
        t11 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
        t12 = (*out_edx);
        t13 = self->f_54;
        self->f_62 = (uint16_t)((uint16_t)t11);
        self->f_58 = 0u;
        t14 = ((uint32_t)t12 & 0xffffff00u) | t13;
        eax = t11;
        edx = t14;
        loc_10 = 0u;
        loc_14 = t14;
    }
    else
    {
        *out_edx = in_edx;
        t6 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = self->f_54;
        self->f_60 = (uint16_t)((uint16_t)t6);
        self->f_58 = 1u;
        t10 = ((uint32_t)t7 & 0xffffff00u) | t9;
        eax = t6;
        edx = t8;
        loc_10 = 1u;
        loc_14 = t10;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-24) MeritConfirmMenuSubA_OnCreate_shared_step(loc_14, loc_10, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        ecx = t15;
        edx = t16;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        ecx = t15;
        edx = t16;
        ((struct o_101443a0_v2 *)eax)->f_62 = (uint8_t)1u;
        t17 = self->f_8;
        t17->f_61 = (uint8_t)1u;
        eax = (uintptr_t)t17;
    }
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    return (uint32_t)t18 & 0xffffff00u;
L_1014af08:;
    if (self->f_58 != 0)
    {
        goto L_1014af22;
    }
    *out_edx = in_edx;
    t2 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t3 = (*out_edx);
    self->f_60 = (uint16_t)((uint16_t)t2);
    *out_edx = t3;
    return t2 & 0xffffff00u;
L_1014af22:;
    *out_edx = in_edx;
    t4 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t5 = (*out_edx);
    self->f_62 = (uint16_t)((uint16_t)t4);
    eax = t4;
    edx = t5;
L_1014af2b:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) MeritConfirmMenuSubA_OnKey((struct o_1014acc0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
