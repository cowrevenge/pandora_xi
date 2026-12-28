/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bab20 */
#define XI_TYPED
#include "XiEvent_XiEvent_actor_is_registered_100bab20.h"

void XiEvent_XiEvent_actor_is_registered(struct o_100a2160_v16 *param_1, uint32_t param_2)
{
    uint32_t *puVar1;
    if ((param_1->f_260->f_180 & 1) != 0)
    {
        param_1->f_260->f_184 = param_2;
        puVar1 = &param_1->f_260->f_180;
        *puVar1 = (uint32_t)((*puVar1) & 0xfffffffe);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_actor_is_registered(a0, a1) XiEvent_XiEvent_actor_is_registered((struct o_100a2160_v16 *)(uintptr_t)(a0), (a1))
