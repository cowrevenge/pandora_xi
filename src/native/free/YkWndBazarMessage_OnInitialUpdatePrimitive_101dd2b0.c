/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd2b0 */
#define XI_TYPED
#include "YkWndBazarMessage_OnInitialUpdatePrimitive_101dd2b0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_itemctrl_fn_101dd0b0_101dd0b0.h"

uint32_t YkWndBazarMessage_OnInitialUpdatePrimitive(struct o_101dd2b0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t2;
    struct o_101dd2b0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_16 != 1u)
    {
        goto L_101dd2ca;
    }
    t1 = self->f_8->f_34 | 1u;
    self->f_8->f_34 = t1;
    return 1u;
L_101dd2ca:;
    t2 = (self->f_8->f_34 & 0xffff00ffu) | (((uint8_t)((self->f_8->f_34 >> 8u) | 0x10u)) << 8u);
    t3 = self->f_8;
    t3->f_34 = t2;
    self->f_14 = (uint8_t)0xffu;
    self->f_15 = (uint8_t)0u;
    *out_eax = (uintptr_t)t3;
    *out_edx = t2;
    t4 = ((XI_AT(-12) menu_itemctrl_fn_101dd0b0((struct o_101dd0b0_0 *)self, 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    if (self->f_16 != 0u)
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | self->f_16;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | self->f_16;
        ecx = t5;
        edx = t6;
        *out_eax = eax;
        *out_edx = edx;
        t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0xfu, (*out_edx), 0xdu, 0xfu, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        *out_ecx = g_1057847c;
        *out_edx = t8;
        t9 = g_1057847c;
        t10 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)(*out_ecx), t7, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t13 = StringPageDestroyAll(((void *)(*out_ecx)), 0x32u, (*out_edx), 0xeu, 0x32u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        *out_ecx = g_105781f8;
        t15 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), t13, 2u, out_ecx, out_edx));
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndBazarMessage_OnInitialUpdatePrimitive((struct o_101dd2b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
