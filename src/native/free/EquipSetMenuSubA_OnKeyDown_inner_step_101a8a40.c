/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8a40 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_inner_step_101a8a40.h"
#include "EquipSetMenuSubA_OnKeyDown_inner_step_shared_step_101a8470.h"

uintptr_t EquipSetMenuSubA_OnKeyDown_inner_step(struct o_101a7280_1 *self, uintptr_t arg, uintptr_t eax, uintptr_t ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (((uint8_t)arg) >= 0xC8u)
    {
        return 0u;
    }
    struct o_101a8a40_v1 *new_self = self->f_4;
    return (XI_AT(-8) EquipSetMenuSubA_OnKeyDown_inner_step_shared_step((uintptr_t)new_self, arg, 0u, 0u, 0u, 0u, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) EquipSetMenuSubA_OnKeyDown_inner_step((struct o_101a7280_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
