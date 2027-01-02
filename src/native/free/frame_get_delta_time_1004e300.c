/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e300 */
#define XI_TYPED
#include "frame_get_delta_time_1004e300.h"

void frame_get_delta_time(struct o_10005a40_v6732 *param_1)
{
    param_1->f_0 = *(uint32_t *)&g_1065cb18;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define frame_get_delta_time(a0) frame_get_delta_time((struct o_10005a40_v6732 *)(uintptr_t)(a0))
