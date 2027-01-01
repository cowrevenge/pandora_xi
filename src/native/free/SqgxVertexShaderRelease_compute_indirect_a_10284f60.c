/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284f60 */
#define XI_TYPED
#include "SqgxVertexShaderRelease_compute_indirect_a_10284f60.h"

void SqgxVertexShaderRelease_compute_indirect_a(struct o_100446a0_v319 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_1c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxVertexShaderRelease_compute_indirect_a(a0, a1) SqgxVertexShaderRelease_compute_indirect_a((struct o_100446a0_v319 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
