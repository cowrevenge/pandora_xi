/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ea70 */
#define XI_TYPED
#include "MenuPanelsSubC_DrawStr_1022ea70.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "MenuPanelsSubC_do_SetLoadMes_1022dcf0.h"

void MenuPanelsSubC_DrawStr(struct o_1022ea70_0 *self, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_64 != 0)
    {
        eax = self->f_64;
        goto L_1022eaa5;
    }
    eax = self->f_64;
    if ((*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 3))) != 1u)
    {
        goto L_1022eaa5;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)self, (*out_edx), reg_esi, reg_esi, out_edx, &pnx_callee_esi, (*out_eax)));
    t2 = (*out_edx);
    *out_edx = t2;
    ((XI_AT(-8) MenuPanelsSubC_do_SetLoadMes((struct o_1022dcf0_0 *)self, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = g_105781f8;
    arg_0x4 = 1u;
    *out_edx = t3;
    {
        *out_eax = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(t4 + 0x20u), arg_0x4);
        return;
    }
L_1022eaa5:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_DrawStr(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MenuPanelsSubC_DrawStr((struct o_1022ea70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
