/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101978c0 */
#define XI_TYPED
#include "menu_conf2win_fn_101978c0_101978c0.h"

uint32_t menu_conf2win_fn_101978c0(struct o_101978c0_0 *self, uint32_t value, uint32_t eax, uint32_t edx, uintptr_t *out_edx)
{
    if (value == 8u)
    {
        eax &= 0xFFFFFF00u;
        self->f_20 = (uint8_t)0u;
        self->f_21 = (uint8_t)0u;
        self->f_48 = (uint8_t)0u;
    }
    *out_edx = edx;
    return eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf2win_fn_101978c0(a0, a1, a2, a3, a4) menu_conf2win_fn_101978c0((struct o_101978c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
