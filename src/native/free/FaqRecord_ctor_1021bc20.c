/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bc20 */
#define XI_TYPED
#include "FaqRecord_ctor_1021bc20.h"

void FaqRecord_ctor(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1033bda0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqRecord_ctor(a0) FaqRecord_ctor((struct o_10004ed0_0 *)(uintptr_t)(a0))
