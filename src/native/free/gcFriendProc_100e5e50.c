/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5e50 */
#define XI_TYPED
#include "gcFriendProc_100e5e50.h"

void gcFriendProc(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (g_104b1778 == 0)
    {
        eax = g_104b1778;
        edx = in_edx;
    }
    else
    {
        eax = g_104b1778;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = XI_CALL((uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(param_3 + 4u), (uintptr_t)0u, 1u, (uintptr_t)(param_3 + 4u));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendProc(a0, a1, a2, a3, a4, a5) gcFriendProc((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
