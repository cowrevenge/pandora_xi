/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084330 */
#define XI_TYPED
#include "XiActor_fn_10084330_10084330.h"

/* not converted yet: XiAtelBuff_fn_10095790 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10095790_10095790.h"
#define XiAtelBuff_fn_10095790(a0, a1) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_10095790)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t XiAtelBuff_fn_10095790(uintptr_t, uintptr_t);
#endif
uintptr_t XiActor_fn_10084330(struct o_1003b740_v3 *self, uintptr_t eax, uintptr_t in_eax, uintptr_t arg_0x4)
{
    uintptr_t ecx = 0u;
    ecx = self->a_34[15].f_0;
    if (ecx == 0)
    {
        return (uint32_t)in_eax & 0xFFFFFF00u;
    }
    return XiAtelBuff_fn_10095790(ecx, arg_0x4);
    return 0u;
}

#undef XiAtelBuff_fn_10095790

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10084330(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiActor_fn_10084330((struct o_1003b740_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
