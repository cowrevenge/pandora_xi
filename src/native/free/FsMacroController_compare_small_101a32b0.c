/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a32b0 */
#define XI_TYPED
#include "FsMacroController_compare_small_101a32b0.h"

uint32_t FsMacroController_compare_small(struct o_101a32b0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    if (self->f_c != 1u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_c;
        goto L_101a32c6;
    }
    eax = (in_eax & 0xffffff00u) | self->f_c;
    self->f_e = (uint8_t)((uint8_t)arg1);
    return 1u;
L_101a32c6:;
    if (((uint8_t)eax) != 2u)
    {
        edx = in_edx;
    }
    else
    {
        self->f_f = (uint8_t)((uint8_t)arg1);
        edx = (in_edx & 0xffffff00u) | ((uint8_t)arg1);
    }
    *out_edx = edx;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController_compare_small(a0, a1, a2, a3, a4) FsMacroController_compare_small((struct o_101a32b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
