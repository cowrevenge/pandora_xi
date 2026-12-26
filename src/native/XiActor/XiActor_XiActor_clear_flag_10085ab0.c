/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085ab0 */
#define XI_TYPED
#include "XiActor_XiActor_clear_flag_10085ab0.h"

void XiActor_XiActor_clear_flag(struct o_10085ab0_0 *param_1)
{
    param_1->f_b2 = (uint8_t)((uint32_t)(param_1->f_b2 & 0x7f));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_clear_flag(a0) XiActor_XiActor_clear_flag((struct o_10085ab0_0 *)(uintptr_t)(a0))
