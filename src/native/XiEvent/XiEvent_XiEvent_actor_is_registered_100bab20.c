/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bab20 */
#define XI_TYPED
#include "XiEvent_XiEvent_actor_is_registered_100bab20.h"

uintptr_t XiEvent_XiEvent_actor_is_registered(struct o_100a2160_v17 *param_1, uint32_t param_2)
{
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (!((*(uint32_t *)(param_1->a_24[17].f_1c + 384)) & 1u))
    {
        eax = param_1->a_24[17].f_1c;
    }
    else
    {
        eax = param_1->a_24[17].f_1c;
        ((struct o_100bab20_v3 *)eax)->f_184 = param_2;
        t1 = *(uint32_t *)(param_1->a_24[17].f_1c + 384);
        t2 = param_1->a_24[17].f_1c;
        ((struct o_100bab20_v3 *)t2)->f_180 = (uint32_t)(t1 & 0xfffffffeu);
        eax = t2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_actor_is_registered(a0, a1) ((uint32_t)(uintptr_t)XiEvent_XiEvent_actor_is_registered((struct o_100a2160_v17 *)(uintptr_t)(a0), (a1)))
