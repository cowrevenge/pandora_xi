/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084350 */
#define XI_TYPED
#include "XiActor_fn_10084350_10084350.h"

/* not converted yet: CalcMove_fn_10095680 */
#ifdef XI_JUDGE32
#include "CalcMove_fn_10095680_10095680.h"
#define CalcMove_fn_10095680(a0, a1) ((uintptr_t)(uint32_t)(CalcMove_fn_10095680)((struct CalcMove *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t CalcMove_fn_10095680(uintptr_t, uintptr_t);
#endif
uintptr_t XiActor_fn_10084350(struct o_1003b740_v3 *self, uintptr_t eax_in, uintptr_t eax, uintptr_t arg_0x4)
{
    uintptr_t ecx = self->a_34[15].f_0;
    if (ecx == 0)
    {
        return (uint32_t)eax_in & 0xFFFFFF00u;
    }
    uintptr_t stack_arg = arg_0x4;
    return CalcMove_fn_10095680(ecx, stack_arg);
    return 0u;
}

#undef CalcMove_fn_10095680

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10084350(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiActor_fn_10084350((struct o_1003b740_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
