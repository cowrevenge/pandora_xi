/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015a670 */
#define XI_TYPED
#include "TargetMenu_forward_indirect_a_1015a670.h"
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.h"

uint32_t TargetMenu_forward_indirect_a(uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return CTkItemData_LoadItemDataNow_NOICON_shared_step((struct o_1015af60_0 *)(&g_10578788), in_eax, (uintptr_t)(&g_10578788), reg_esi, in_eax, in_edx, &reg_ecx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_forward_indirect_a(a0, a1) TargetMenu_forward_indirect_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
