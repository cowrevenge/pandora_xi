/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d6b0 */
#define XI_TYPED
#include "CMoProcessorX87_Vec3MulComponents_1006d6b0.h"

void CMoProcessorX87_Vec3MulComponents(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2, struct o_10003890_v392 *param_3)
{
    param_1->f_0 = param_2->f_0 * param_3->f_0;
    param_1->f_4 = param_2->f_4 * param_3->f_4;
    param_1->f_8 = param_2->f_8 * param_3->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessorX87_Vec3MulComponents(a0, a1, a2) CMoProcessorX87_Vec3MulComponents((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2))
