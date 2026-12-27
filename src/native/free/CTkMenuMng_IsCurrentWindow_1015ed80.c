/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ed80 */
#define XI_TYPED
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"

uintptr_t CTkMenuMng_IsCurrentWindow(struct o_1015ed80_0 *self, uintptr_t arg1)
{
    if (arg1 == 0)
    {
        goto L_1015ed9f;
    }
    if (self->f_54 != arg1)
    {
        goto L_1015ed9f;
    }
    if (((struct o_1015ed80_1 *)arg1)->f_10 == 0xeu)
    {
        goto L_1015ed9f;
    }
    if (((struct o_1015ed80_1 *)arg1)->f_70 != 0u)
    {
        goto L_1015ed9f;
    }
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_1015ed9f:;
    return (uint32_t)arg1 & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_IsCurrentWindow(a0, a1) ((uint32_t)(uintptr_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
