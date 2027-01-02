/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkSocial_OnInitialUpdatePrimitive_1014e720.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YmSePlayOpenMainWindow_10037ef0.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t CTkSocial_OnInitialUpdatePrimitive(struct o_1014e720_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    struct o_1014e720_v32 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1014e720_v32 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0x10u, 0xfu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1014e720_v32 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0xfu, 0xeu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uintptr_t)(*(struct o_1014e720_v32 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t5, 0xfu, 0xdu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    t8 = *(struct o_1014e720_v32 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t8->f_86 = (uint8_t)0u;
    *out_edx = t7;
    (XI_AT(-8) YmSePlayOpenMainWindow(t6, (*out_edx), (uint32_t)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = player_can_use_item_gate();
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        *out_eax = eax;
        *out_edx = edx;
        t13 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1014e720_v32 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 5u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSocial_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkSocial_OnInitialUpdatePrimitive((struct o_1014e720_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
