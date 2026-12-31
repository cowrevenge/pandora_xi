/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c260 */
#define XI_TYPED
#include "OcclusionQuery_Init_1006c260.h"

void OcclusionQuery_Init(struct o_1006c260_0 *param_1)
{
    param_1->f_4 = 0;
    param_1->f_2_2 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OcclusionQuery_Init(a0) OcclusionQuery_Init((struct o_1006c260_0 *)(uintptr_t)(a0))
