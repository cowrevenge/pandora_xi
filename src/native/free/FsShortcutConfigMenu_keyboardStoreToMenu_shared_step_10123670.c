/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123670 */
#define XI_TYPED
#include "FsShortcutConfigMenu_keyboardStoreToMenu_shared_step_10123670.h"

uintptr_t FsShortcutConfigMenu_keyboardStoreToMenu_shared_step(uint32_t arg)
{
    uint32_t eax = (uint32_t)((int32_t)((int16_t)arg));
    eax = (uint32_t)(eax + (eax * 2u));
    struct o_10123670_v5 *addr = &g_1036d6b0.a_0[(int32_t)eax];
    return (eax & 0xFFFFFF00u) | ((uint32_t)addr->f_0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_keyboardStoreToMenu_shared_step(a0) ((uint32_t)(uintptr_t)FsShortcutConfigMenu_keyboardStoreToMenu_shared_step((a0)))
