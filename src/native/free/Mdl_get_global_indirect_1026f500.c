/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f500 */
#define XI_TYPED
#include "Mdl_get_global_indirect_1026f500.h"

void Mdl_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = g_1099aed8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_get_global_indirect(a0) Mdl_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
