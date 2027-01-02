/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae790 */
#define XI_TYPED
#include "FsShortcutManager_store_command_text_101ae790.h"
#include "fn_10312090_10312090.h"

void FsShortcutManager_store_command_text(uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    fn_10312090((struct o_10001520_v178 *)(&g_10662838), arg1, 0x400u, arg1, (*out_edx), out_edx);
    g_10662c37 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_store_command_text(a0, a1, a2) FsShortcutManager_store_command_text((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
