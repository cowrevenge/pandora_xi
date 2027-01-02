/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b4e0 */
#define XI_TYPED
#include "script_line_buffer_clear_1006b4e0.h"

void script_line_buffer_clear(struct o_100642b0_v189 *param_1)
{
    param_1->f_0_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_line_buffer_clear(a0) script_line_buffer_clear((struct o_100642b0_v189 *)(uintptr_t)(a0))
