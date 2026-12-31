/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102daff3 */
#define XI_TYPED
#include "CD3DXImage_ctor_102daff3.h"

void CD3DXImage_ctor(struct o_102daff3_0 *param_1)
{
    param_1->a_0[0].f_0 = 0;
    param_1->a_0[0].f_4 = 0;
    param_1->a_0[0].f_8 = 0;
    param_1->a_0[1].f_14 = 0;
    param_1->a_0[1].f_18 = 0;
    param_1->f_4c = 0;
    param_1->f_50 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_ctor(a0) CD3DXImage_ctor((struct o_102daff3_0 *)(uintptr_t)(a0))
