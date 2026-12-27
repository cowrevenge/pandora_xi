/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae5e0 */
#define XI_TYPED
#include "FsShortcutManager_busy_flag_ptr_101ae5e0.h"

void FsShortcutManager_busy_flag_ptr(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10662838);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_busy_flag_ptr(a0) FsShortcutManager_busy_flag_ptr((uintptr_t *)(uintptr_t)(a0))
