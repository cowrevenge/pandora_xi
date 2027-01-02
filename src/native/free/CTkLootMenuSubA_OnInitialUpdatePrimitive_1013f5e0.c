/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f5e0 */
#define XI_TYPED
#include "CTkLootMenuSubA_OnInitialUpdatePrimitive_1013f5e0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uintptr_t CTkLootMenuSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1012ccd0_0 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            goto E_1013f5f6;
        default:
            break;
    }
E_1013f5e0:;
    t1 = self->f_14;
    t2 = self->f_16;
    self->f_18 = (uint8_t)0u;
    t3 = (XI_AT(-12) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, (uint32_t)((int16_t)t1), (uint32_t)((int16_t)t2), (uint32_t)((int16_t)t1), in_ebp, in_ebx, in_edi, (uint32_t)((int16_t)t2), in_esi, in_edi, (struct o_10119110_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1013f5f6:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkLootMenuSubA_OnInitialUpdatePrimitive(((a0) == 0x1013f5f6u ? 1u : 0u), (struct o_1012ccd0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
