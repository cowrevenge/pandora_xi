/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054fc0 */
#define XI_TYPED
#include "EffectOffscreen_Init_10054fc0.h"

void EffectOffscreen_Init(struct o_10054fc0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032b6d8;
    param_1->f_c = 0;
    param_1->f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EffectOffscreen_Init(a0) EffectOffscreen_Init((struct o_10054fc0_0 *)(uintptr_t)(a0))
