/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084370 */
#define XI_TYPED
#include "XiActor_fn_10084370_10084370.h"
#include "CalcMove_fn_100956a0_100956a0.h"

uintptr_t XiActor_fn_10084370(struct o_10084370_0 *self, uintptr_t eax_in, uintptr_t eax, uintptr_t ecx, uintptr_t arg_0x4)
{
    struct o_10084370_v0 *target_self = self->f_70;
    if (target_self == 0)
    {
        return (uint32_t)eax_in & 0xFFFFFF00u;
    }
    return CalcMove_fn_100956a0((struct o_10084350_v0 *)target_self, arg_0x4);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10084370(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiActor_fn_10084370((struct o_10084370_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5)))
