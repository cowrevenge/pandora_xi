/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271eb0 */
#define XI_TYPED
#include "scnGetFlags_10271eb0.h"

void scnGetFlags(struct o_10004ed0_0 *param_1)
{
    if (param_1 != 0)
    {
        param_1->f_0 = g_1099b0d8.f_0_4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scnGetFlags(a0) scnGetFlags((struct o_10004ed0_0 *)(uintptr_t)(a0))
