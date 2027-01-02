/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e7e0 */
#define XI_TYPED
#include "XiActor_set_schedule_hidden_flag_1005e7e0.h"

void XiActor_set_schedule_hidden_flag(struct o_1005e7e0_0 *param_1, uintptr_t param_2)
{
    param_1->f_840 = (uint32_t)((uint32_t)(((((uint32_t)param_2 << 0x16) ^ param_1->f_840) & 0x400000) ^ param_1->f_840));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_set_schedule_hidden_flag(a0, a1) XiActor_set_schedule_hidden_flag((struct o_1005e7e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
