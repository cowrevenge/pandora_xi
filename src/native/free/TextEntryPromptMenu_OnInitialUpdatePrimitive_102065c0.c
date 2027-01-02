/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102065c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextEntryPromptMenu_OnInitialUpdatePrimitive_102065c0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndPasswd_OnInitialUpdatePrimitive_10206450.h"

uintptr_t TextEntryPromptMenu_OnInitialUpdatePrimitive(struct o_102065c0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0x10u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    if (self->a_0[0].f_14_4 != 0)
    {
        eax = self->a_0[0].f_14_4;
        ecx = (uintptr_t)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = t1;
        goto L_102065f2;
    }
    eax = self->a_0[0].f_14_4;
    ecx = (uintptr_t)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    edx = t1;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) CTkMenuCtrlData_EnableDrawButton(ecx, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    (XI_AT(-8) YkWndPasswd_OnInitialUpdatePrimitive((struct o_10206450_0 *)self, (*out_eax), (uint32_t)reg_edi, t3, reg_esi, out_edx));
    t4 = (*out_edx);
    t5 = g_1062193c;
    ((struct o_1012bd10_v218 *)t5)->f_4c = (uint8_t)1u;
    *out_edx = t4;
    return t5;
L_102065f2:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-16) CTkMenuCtrlData_DisableDrawButton(((void *)ecx), 1u, 0u, (*out_edx), out_edx));
    t7 = (*out_edx);
    (XI_AT(-8) YkWndPasswd_OnInitialUpdatePrimitive((struct o_10206450_0 *)self, (*out_eax), (uint32_t)reg_edi, t7, reg_esi, out_edx));
    t8 = (*out_edx);
    t9 = g_1062193c;
    ((struct o_1012bd10_v218 *)t9)->f_4c = (uint8_t)1u;
    *out_edx = t8;
    return t9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextEntryPromptMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) TextEntryPromptMenu_OnInitialUpdatePrimitive((struct o_102065c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
