/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016420 */
#define XI_TYPED
#include "CApp_get_global_indirect_10016420.h"

void CApp_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = g_104569f0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_get_global_indirect(a0) CApp_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
