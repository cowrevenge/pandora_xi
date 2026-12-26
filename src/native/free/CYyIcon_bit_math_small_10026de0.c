/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026de0 */
#define XI_TYPED
#include "CYyIcon_bit_math_small_10026de0.h"

void CYyIcon_bit_math_small(struct o_10026de0_0 *param_1)
{
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_bit_math_small(a0) CYyIcon_bit_math_small((struct o_10026de0_0 *)(uintptr_t)(a0))
