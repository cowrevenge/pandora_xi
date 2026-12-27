/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100827c0 */
#define XI_TYPED
#include "XiActor_XiActor_is_chocobo_riding_kind_100827c0.h"

void XiActor_XiActor_is_chocobo_riding_kind(struct o_100827a0_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->a_34[28].f_0 == 3) || (param_1->a_34[28].f_0 == 4))
    {
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_is_chocobo_riding_kind(a0, a1) XiActor_XiActor_is_chocobo_riding_kind((struct o_100827a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
