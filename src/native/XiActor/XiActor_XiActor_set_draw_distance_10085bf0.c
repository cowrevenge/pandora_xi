/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085bf0 */
#define XI_TYPED
#include "XiActor_XiActor_set_draw_distance_10085bf0.h"

void XiActor_XiActor_set_draw_distance(struct o_10085bf0_0 *param_1, uint32_t param_2)
{
    param_1->f_bc = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_draw_distance(a0, a1) XiActor_XiActor_set_draw_distance((struct o_10085bf0_0 *)(uintptr_t)(a0), (a1))
