/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5760 */
#define XI_TYPED
#include "XiControlActor_set_timer_const_100a5760.h"

void XiControlActor_set_timer_const(struct o_10019660_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032df88;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_set_timer_const(a0) XiControlActor_set_timer_const((struct o_10019660_0 *)(uintptr_t)(a0))
