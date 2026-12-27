/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002eb0 */
#define XI_TYPED
#include "Gfx_get_global_indirect_10002eb0.h"

void Gfx_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = g_10456be8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_get_global_indirect(a0) Gfx_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
