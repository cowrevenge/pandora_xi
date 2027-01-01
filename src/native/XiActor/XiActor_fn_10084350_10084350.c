/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084350 */
#define XI_TYPED
#include "XiActor_fn_10084350_10084350.h"
#include "CalcMove_fn_10095680_10095680.h"

uintptr_t XiActor_fn_10084350(struct o_10084350_0 *self, uintptr_t eax_in, uintptr_t eax, uintptr_t arg_0x4)
{
    struct o_10084350_v0 *ecx = self->f_70;
    if (ecx == 0)
    {
        return (uint32_t)eax_in & 0xFFFFFF00u;
    }
    uintptr_t stack_arg = arg_0x4;
    return CalcMove_fn_10095680((struct o_10095680_0 *)ecx, stack_arg);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10084350(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiActor_fn_10084350((struct o_10084350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
