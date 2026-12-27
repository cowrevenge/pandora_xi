/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082840 */
#define XI_TYPED
#include "XiActor_XiActor_is_sub_actor_kind_seventeen_10082840.h"

void XiActor_XiActor_is_sub_actor_kind_seventeen(struct o_100827a0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->a_34[28].f_0 == 0x11)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_is_sub_actor_kind_seventeen(a0, a1) XiActor_XiActor_is_sub_actor_kind_seventeen((struct o_100827a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
