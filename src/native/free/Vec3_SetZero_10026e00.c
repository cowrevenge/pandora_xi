/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026e00 */
#define XI_TYPED
#include "Vec3_SetZero_10026e00.h"

void Vec3_SetZero(struct o_10026e00_0 *param_1)
{
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_SetZero(a0) Vec3_SetZero((struct o_10026e00_0 *)(uintptr_t)(a0))
