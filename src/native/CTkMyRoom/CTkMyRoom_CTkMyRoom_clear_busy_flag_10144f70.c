/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144f70 */
#define XI_TYPED
#include "CTkMyRoom_CTkMyRoom_clear_busy_flag_10144f70.h"

void CTkMyRoom_CTkMyRoom_clear_busy_flag(struct o_10144f70_0 *param_1)
{
    param_1->a_0[0].f_16_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_CTkMyRoom_clear_busy_flag(a0) CTkMyRoom_CTkMyRoom_clear_busy_flag((struct o_10144f70_0 *)(uintptr_t)(a0))
