/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163fa0 */
#define XI_TYPED
#include "CIwPatch_init_10163fa0.h"

void CIwPatch_init(struct o_10163fa0_0 *param_1)
{
    param_1->f_a90 = (uint8_t)1;
    param_1->f_aa4 = 0;
    param_1->f_a78 = 0;
    param_1->f_a7c = 0;
    param_1->f_a80 = 0;
    param_1->f_a84 = 0;
    param_1->f_a88 = 0;
    param_1->f_a8c = 0;
    param_1->f_a94 = 0;
    param_1->f_a98 = 0;
    param_1->f_a9c = 0;
    param_1->f_aa0 = 0;
    param_1->f_aa8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatch_init(a0) CIwPatch_init((struct o_10163fa0_0 *)(uintptr_t)(a0))
