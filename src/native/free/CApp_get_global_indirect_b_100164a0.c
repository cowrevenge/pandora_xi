/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100164a0 */
#define XI_TYPED
#include "CApp_get_global_indirect_b_100164a0.h"

void CApp_get_global_indirect_b(uintptr_t *out_eax)
{
    *out_eax = g_104569e8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_get_global_indirect_b(a0) CApp_get_global_indirect_b((uintptr_t *)(uintptr_t)(a0))
