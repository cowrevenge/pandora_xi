/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f110 */
#define XI_TYPED
#include "MenuPanels_bit_math_small_1022f110.h"

uint32_t MenuPanels_bit_math_small(struct o_1022f110_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((int32_t)self->f_4) <= 0)
    {
        eax = 0u;
        edx = self->f_4;
        goto L_1022f133;
    }
    edx = self->f_4;
    eax = 0u;
    ecx = (uintptr_t)self->f_8;
L_1022f122:;
    if ((*((uint16_t *)ecx)) == arg1)
    {
        goto L_1022f136;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        goto L_1022f122;
    }
    eax = eax + 1u;
L_1022f133:;
    eax = 0xffffffffu;
L_1022f136:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_bit_math_small(a0, a1, a2) MenuPanels_bit_math_small((struct o_1022f110_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
