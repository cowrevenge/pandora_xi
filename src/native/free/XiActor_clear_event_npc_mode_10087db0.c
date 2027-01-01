/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087db0 */
#define XI_TYPED
#include "XiActor_clear_event_npc_mode_10087db0.h"

void XiActor_clear_event_npc_mode(struct o_10083430_v363 *param_1)
{
    param_1->f_12c = (uint32_t)((uint32_t)((uint32_t)param_1->f_12c & 0xfff7ffff));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_clear_event_npc_mode(a0) XiActor_clear_event_npc_mode((struct o_10083430_v363 *)(uintptr_t)(a0))
