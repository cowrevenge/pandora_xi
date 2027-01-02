/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe3e0 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubB_OnDestroyPrimitive_101fe3e0.h"
#include "NetCellFont_AddEntry_1011ae10.h"

void BlueMagicSetListMenuSubB_OnDestroyPrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-8) NetCellFont_AddEntry(((void *)(*out_ecx)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubB_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a1) BlueMagicSetListMenuSubB_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
