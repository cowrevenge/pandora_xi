/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aea00 */
#define XI_TYPED
#include "FsShortcutManager_DoCommandWithSE_101aea00.h"

/* not converted yet: player_can_use_item_gate */
#ifdef XI_JUDGE32
#include "player_can_use_item_gate_10097d50.h"
#define player_can_use_item_gate() ((uintptr_t)(uint32_t)(player_can_use_item_gate)())
#else
extern uintptr_t player_can_use_item_gate(void);
#endif
/* not converted yet: menu_abisortw_fn_10222b90 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10222b90_10222b90.h"
#define menu_abisortw_fn_10222b90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) (menu_abisortw_fn_10222b90)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void menu_abisortw_fn_10222b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void FsShortcutManager_DoCommandWithSE(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = player_can_use_item_gate();
    if (cVar1 == '\0')
    {
        (menu_abisortw_fn_10222b90(2u, 0u, 1u, 0u, 0u, 0u, *out_edx, 0u, 0u, (uintptr_t)out_eax, (uintptr_t)out_edx), *out_eax);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_DoCommandWithSE(a0, a1, a2, a3) FsShortcutManager_DoCommandWithSE((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
