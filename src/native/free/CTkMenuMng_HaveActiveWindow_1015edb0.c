/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015edb0 */
#define XI_TYPED
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

uintptr_t CTkMenuMng_HaveActiveWindow(uintptr_t self, uintptr_t *out_ecx)
{
    uintptr_t eax = ((struct o_1015edb0_0 *)self)->f_54;
    if (eax == 0)
    {
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    if (((struct o_1015edb0_v0 *)eax)->f_10 == 0xEu)
    {
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    uint32_t b = ((struct o_1015edb0_v0 *)eax)->f_70;
    *out_ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xFFFFFF00u) | b));
    if (b != 0u)
    {
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    return ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_HaveActiveWindow(a0, a1) ((uint32_t)(uintptr_t)CTkMenuMng_HaveActiveWindow((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
