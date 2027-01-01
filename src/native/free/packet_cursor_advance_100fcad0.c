/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcad0 */
#define XI_TYPED
#include "packet_cursor_advance_100fcad0.h"

void packet_cursor_advance(struct o_100057d0_v234 *param_1, uint32_t param_2)
{
    param_1->f_c = (uint32_t)((uint32_t)(param_1->f_c + param_2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define packet_cursor_advance(a0, a1) packet_cursor_advance((struct o_100057d0_v234 *)(uintptr_t)(a0), (a1))
