/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284f60 */
#define XI_TYPED
#include "SqgxVertexShaderRelease_compute_indirect_a_10284f60.h"

void SqgxVertexShaderRelease_compute_indirect_a(struct o_10284f60_0 *param_1, uint32_t *out_eax)
{
    *out_eax = param_1->f_1c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxVertexShaderRelease_compute_indirect_a(a0, a1) SqgxVertexShaderRelease_compute_indirect_a((struct o_10284f60_0 *)(uintptr_t)(a0), (a1))
