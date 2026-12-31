/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084370 */
#define XI_TYPED
#include "XiActor_fn_10084370_10084370.h"

/* not converted yet: CalcMove_fn_100956a0 */
#ifdef XI_JUDGE32
#include "CalcMove_fn_100956a0_100956a0.h"
#define CalcMove_fn_100956a0(a0, a1) ((uintptr_t)(uint32_t)(CalcMove_fn_100956a0)((struct CalcMove *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t CalcMove_fn_100956a0(uintptr_t, uintptr_t);
#endif
uintptr_t XiActor_fn_10084370(struct o_10084370_0 *self, uintptr_t eax_in, uintptr_t eax, uintptr_t ecx, uintptr_t arg_0x4)
{
    struct o_10084370_v0 *target_self = self->f_70;
    if (target_self == 0)
    {
        return (uint32_t)eax_in & 0xFFFFFF00u;
    }
    return CalcMove_fn_100956a0((uintptr_t)target_self, arg_0x4);
    return 0u;
}

#undef CalcMove_fn_100956a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10084370(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiActor_fn_10084370((struct o_10084370_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5)))
