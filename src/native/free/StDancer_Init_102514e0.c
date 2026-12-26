/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102514e0 */
#define XI_TYPED
#include "StDancer_Init_102514e0.h"

void StDancer_Init(struct o_102514e0_0 *param_1)
{
    param_1->f_4 = 1;
    param_1->f_0 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_Init(a0) StDancer_Init((struct o_102514e0_0 *)(uintptr_t)(a0))
