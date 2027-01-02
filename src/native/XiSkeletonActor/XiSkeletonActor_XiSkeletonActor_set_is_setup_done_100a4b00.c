/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4b00 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_set_is_setup_done_100a4b00.h"

void XiSkeletonActor_XiSkeletonActor_set_is_setup_done(struct o_100a4af0_0 *param_1, uint32_t param_2)
{
    param_1->f_8a8_1 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_set_is_setup_done(a0, a1) XiSkeletonActor_XiSkeletonActor_set_is_setup_done((struct o_100a4af0_0 *)(uintptr_t)(a0), (a1))
