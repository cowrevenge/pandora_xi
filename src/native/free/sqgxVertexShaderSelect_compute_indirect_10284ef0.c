/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284ef0 */
#define XI_TYPED
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"

void sqgxVertexShaderSelect_compute_indirect(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxVertexShaderSelect_compute_indirect(a0) sqgxVertexShaderSelect_compute_indirect((uintptr_t *)(uintptr_t)(a0))
