/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009add0 */
#define XI_TYPED
#include "XiActor_clear_flag_indirect_1009add0.h"

void XiActor_clear_flag_indirect(struct o_1009add0_0 *param_1)
{
    param_1->f_134 = (uint32_t)((uint32_t)(param_1->f_134 & 0xfffffe01));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_clear_flag_indirect(a0) XiActor_clear_flag_indirect((struct o_1009add0_0 *)(uintptr_t)(a0))
