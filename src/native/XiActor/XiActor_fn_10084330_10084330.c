/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084330 */
#define XI_TYPED
#include "XiActor_fn_10084330_10084330.h"
#include "XiAtelBuff_fn_10095790_10095790.h"

uintptr_t XiActor_fn_10084330(struct o_1003b740_v9 *self, uintptr_t eax, uintptr_t in_eax, uintptr_t arg_0x4)
{
    uintptr_t ecx = 0u;
    ecx = self->f_70;
    if (ecx == 0)
    {
        return (uint32_t)in_eax & 0xFFFFFF00u;
    }
    return XiAtelBuff_fn_10095790((struct o_10095680_0 *)ecx, arg_0x4);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10084330(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiActor_fn_10084330((struct o_1003b740_v9 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
