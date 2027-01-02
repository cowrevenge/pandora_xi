/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3ee0 */
#define XI_TYPED
#include "matsui_setsize_100e3ee0.h"

void matsui_setsize(struct o_100d2220_v29 *param_1, uintptr_t param_2)
{
    param_1->f_9 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define matsui_setsize(a0, a1) matsui_setsize((struct o_100d2220_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
