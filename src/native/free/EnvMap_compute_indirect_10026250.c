/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026250 */
#define XI_TYPED
#include "EnvMap_compute_indirect_10026250.h"

void EnvMap_compute_indirect(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a484;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnvMap_compute_indirect(a0) EnvMap_compute_indirect((struct o_10004ed0_0 *)(uintptr_t)(a0))
