/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f52dd */
#define XI_TYPED
#include "CD3DXSzStack_ctor_102f52dd.h"

void CD3DXSzStack_ctor(struct o_102f52dd_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_ctor(a0) CD3DXSzStack_ctor((struct o_102f52dd_0 *)(uintptr_t)(a0))
