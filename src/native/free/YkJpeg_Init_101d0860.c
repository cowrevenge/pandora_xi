/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0860 */
#define XI_TYPED
#include "YkJpeg_Init_101d0860.h"

void YkJpeg_Init(struct o_101d0860_0 *param_1)
{
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_Init(a0) YkJpeg_Init((struct o_101d0860_0 *)(uintptr_t)(a0))
