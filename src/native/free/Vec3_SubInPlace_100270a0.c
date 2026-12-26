/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100270a0 */
#define XI_TYPED
#include "Vec3_SubInPlace_100270a0.h"

void Vec3_SubInPlace(struct o_100270a0_0 *param_1, struct o_100270a0_1 *param_2)
{
    param_1->f_0 = param_1->f_0 - param_2->f_0;
    param_1->f_4 = param_1->f_4 - param_2->f_4;
    param_1->f_8 = param_1->f_8 - param_2->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_SubInPlace(a0, a1) Vec3_SubInPlace((struct o_100270a0_0 *)(uintptr_t)(a0), (struct o_100270a0_1 *)(uintptr_t)(a1))
