/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d3d0 */
#define XI_TYPED
#include "XiString_XiString_clear_1018d3d0.h"

uintptr_t XiString_XiString_clear(struct o_1018d3d0_0 *self, uintptr_t eax, uintptr_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t p = 0u;
    self->f_4 = 0;
    p = (uintptr_t)self->f_0;
    *out_ecx = (uintptr_t)((struct o_1018d3d0_v0 *)p);
    *out_edx = edx;
    if (((struct o_1018d3d0_v0 *)p) != 0)
    {
        ((struct o_1018d3d0_v0 *)p)->f_0_1 = (uint8_t)0u;
    }
    return eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_XiString_clear(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiString_XiString_clear((struct o_1018d3d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
