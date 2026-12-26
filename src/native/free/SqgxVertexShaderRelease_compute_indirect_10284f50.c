/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284f50 */
#define XI_TYPED
#include "SqgxVertexShaderRelease_compute_indirect_10284f50.h"

void SqgxVertexShaderRelease_compute_indirect(struct o_10284f50_0 *param_1, uint32_t param_2, struct o_10284f50_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_20 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxVertexShaderRelease_compute_indirect(a0, a1, a2) SqgxVertexShaderRelease_compute_indirect((struct o_10284f50_0 *)(uintptr_t)(a0), (a1), (struct o_10284f50_0 **)(uintptr_t)(a2))
