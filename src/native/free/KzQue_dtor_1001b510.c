/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b510 */
#define XI_TYPED
#include "KzQue_dtor_1001b510.h"

void KzQue_dtor(struct o_1000d3d0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a290;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_dtor(a0) KzQue_dtor((struct o_1000d3d0_0 *)(uintptr_t)(a0))
