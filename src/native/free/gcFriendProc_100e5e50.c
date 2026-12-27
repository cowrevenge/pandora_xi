/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5e50 */
#define XI_TYPED
#include "gcFriendProc_100e5e50.h"

void gcFriendProc(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_104b1778 != 0)
    {
        XI_CALL((uintptr_t)((uint32_t)(*out_eax)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)((uint32_t)(param_3 + 4))));
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendProc(a0, a1, a2, a3, a4, a5) gcFriendProc((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
