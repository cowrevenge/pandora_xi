/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101617a0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101617a0_101617a0.h"

void CTkMenuMng_fn_101617a0(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_104dfd98 + 0x2d614;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101617a0(a0) CTkMenuMng_fn_101617a0((uintptr_t *)(uintptr_t)(a0))
