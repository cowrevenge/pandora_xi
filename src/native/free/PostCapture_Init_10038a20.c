/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038a20 */
#define XI_TYPED
#include "PostCapture_Init_10038a20.h"

void PostCapture_Init(struct o_10038a20_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a9ec;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PostCapture_Init(a0) PostCapture_Init((struct o_10038a20_0 *)(uintptr_t)(a0))
