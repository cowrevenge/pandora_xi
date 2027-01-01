/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e220 */
#define XI_TYPED
#include "XiActor_get_target_actor_1008e220.h"

void XiActor_get_target_actor(struct o_1008e220_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = g_10480af0.a_0[param_1->f_2a4];
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_get_target_actor(a0, a1) XiActor_get_target_actor((struct o_1008e220_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
