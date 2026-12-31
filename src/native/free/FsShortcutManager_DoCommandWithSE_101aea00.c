/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aea00 */
#define XI_TYPED
#include "FsShortcutManager_DoCommandWithSE_101aea00.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"
#include "player_can_use_item_gate_10097d50.h"

void FsShortcutManager_DoCommandWithSE(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = player_can_use_item_gate();
    if (cVar1 == '\0')
    {
        (XI_AT(-16) menu_abisortw_fn_10222b90(2u, 0u, 1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, out_edx));
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_DoCommandWithSE(a0, a1, a2, a3) (XI_SP(a0) FsShortcutManager_DoCommandWithSE((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
