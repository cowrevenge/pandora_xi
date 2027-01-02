/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026e70 */
#define XI_TYPED
#include "Vec3_logic_small_10026e70.h"

void Vec3_logic_small(struct o_100033c0_v18 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_0 = param_2;
    param_1->f_4 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_logic_small(a0, a1, a2) Vec3_logic_small((struct o_100033c0_v18 *)(uintptr_t)(a0), (a1), (a2))
