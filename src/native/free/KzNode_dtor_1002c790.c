/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c790 */
#define XI_TYPED
#include "KzNode_dtor_1002c790.h"

void KzNode_dtor(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a788;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzNode_dtor(a0) KzNode_dtor((struct o_10004ed0_0 *)(uintptr_t)(a0))
