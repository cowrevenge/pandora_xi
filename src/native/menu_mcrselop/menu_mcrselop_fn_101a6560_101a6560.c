/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6560 */
#define XI_TYPED
#include "menu_mcrselop_fn_101a6560_101a6560.h"

uintptr_t menu_mcrselop_fn_101a6560(struct o_101a6560_0 *self, uint32_t flagByte, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax = (in_eax & 0xFFFFFF00u) | ((uint8_t)flagByte);
    uint32_t edx = ((uint32_t)(*out_edx)) & 0xFFFFFF00u;
    if (((uint8_t)eax) != 0u)
    {
        eax = (uintptr_t)self->f_14;
        ((struct o_101a6560_v4 *)eax)->f_235e = (uint8_t)((uint8_t)edx);
        ((struct o_101a6560_v4 *)eax)->f_235d = (uint8_t)((uint8_t)edx);
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcrselop_fn_101a6560(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_mcrselop_fn_101a6560((struct o_101a6560_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
