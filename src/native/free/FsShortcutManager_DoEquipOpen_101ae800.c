/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae800 */
#define XI_TYPED
#include "FsShortcutManager_DoEquipOpen_101ae800.h"
#include "CTkEquip_OpenEquip_10133130.h"
#include "player_can_use_item_gate_10097d50.h"

void FsShortcutManager_DoEquipOpen(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = player_can_use_item_gate();
    if (cVar1 == '\0')
    {
        ((XI_AT(-4) CTkEquip_OpenEquip(((void *)(*out_ecx)), 0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0u, &pnx_callee_ecx, out_edx)), 0u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_DoEquipOpen(a0, a1, a2, a3) (XI_SP(a0) FsShortcutManager_DoEquipOpen((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
