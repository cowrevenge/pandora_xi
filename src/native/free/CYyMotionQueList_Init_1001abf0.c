/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001abf0 */
#define XI_TYPED
#include "CYyMotionQueList_Init_1001abf0.h"

void CYyMotionQueList_Init(struct o_1001abf0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a210;
    param_1->f_4 = 0;
    param_1->f_8 = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQueList_Init(a0) CYyMotionQueList_Init((struct o_1001abf0_0 *)(uintptr_t)(a0))
