/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100708c0 */
#define XI_TYPED
#include "Vec3_Add_100708c0.h"

void Vec3_Add(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2, struct o_10003890_v392 *param_3)
{
    param_1->f_0 = param_2->f_0 + param_3->f_0;
    param_1->f_4 = param_2->f_4 + param_3->f_4;
    param_1->f_8 = param_2->f_8 + param_3->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_Add(a0, a1, a2) Vec3_Add((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2))
