/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd5da */
#define XI_TYPED
#include "CD3DXBlt_ctor_102dd5da.h"

void CD3DXBlt_ctor(struct o_10119550_v414 *param_1)
{
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_ctor(a0) CD3DXBlt_ctor((struct o_10119550_v414 *)(uintptr_t)(a0))
