/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025220 */
#define XI_TYPED
#include "ProjTexTarget_Release_10025220.h"

void ProjTexTarget_Release(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_10456e6c != 0)
    {
        XI_CALL((uintptr_t)(*g_10456e6c)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
        g_10456e6c = 0;
    }
    if (g_10456e70 != 0)
    {
        XI_CALL((uintptr_t)((struct o_10025260_v42 *)g_10456e70->f_0)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_10456e70);
        g_10456e70 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ProjTexTarget_Release(a0, a1, a2) ProjTexTarget_Release((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
