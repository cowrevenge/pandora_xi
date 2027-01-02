/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063c50 */
#define XI_TYPED
#include "YmVtxRes_Open_10063c50.h"

void YmVtxRes_Open(struct o_10063c50_0 *param_1)
{
    param_1->f_34 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVtxRes_Open(a0) YmVtxRes_Open((struct o_10063c50_0 *)(uintptr_t)(a0))
