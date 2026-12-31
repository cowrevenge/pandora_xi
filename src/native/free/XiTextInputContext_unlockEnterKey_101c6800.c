/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6800 */
#define XI_TYPED
#include "XiTextInputContext_unlockEnterKey_101c6800.h"
#include "XiTextInputManager_unlockEnterKey_101c6950.h"

void XiTextInputContext_unlockEnterKey(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_101c6950_101c6800(uintptr_t);
    pnx_tail_101c6950_101c6800((uintptr_t)(((struct o_101c6800_1 *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_unlockEnterKey(a0, a1, a2) XiTextInputContext_unlockEnterKey((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
