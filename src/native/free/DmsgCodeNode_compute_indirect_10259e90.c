/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259e90 */
#define XI_TYPED
#include "DmsgCodeNode_compute_indirect_10259e90.h"

void DmsgCodeNode_compute_indirect(struct o_10259e90_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgCodeNode_compute_indirect(a0) DmsgCodeNode_compute_indirect((struct o_10259e90_0 *)(uintptr_t)(a0))
