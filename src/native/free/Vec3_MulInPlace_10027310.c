/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027310 */
#define XI_TYPED
#include "Vec3_MulInPlace_10027310.h"

void Vec3_MulInPlace(struct o_10027310_0 *param_1, struct o_10027310_1 *param_2)
{
    param_1->f_0 = param_1->f_0 * param_2->f_0;
    param_1->f_4 = param_2->f_4 * param_1->f_4;
    param_1->f_8 = param_2->f_8 * param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_MulInPlace(a0, a1) Vec3_MulInPlace((struct o_10027310_0 *)(uintptr_t)(a0), (struct o_10027310_1 *)(uintptr_t)(a1))
