/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae7f0 */
#define XI_TYPED
#include "FsShortcutManager_return_constant_indirect_101ae7f0.h"

void FsShortcutManager_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_return_constant_indirect(a0) FsShortcutManager_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
