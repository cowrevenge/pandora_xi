/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d3f0 */
#define XI_TYPED
#include "XiString_bit_math_small_1018d3f0.h"

uint32_t XiString_bit_math_small(struct o_1018d3f0_0 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        goto L_1018d40b;
    }
    if (((int32_t)arg1) >= ((int32_t)self->f_4))
    {
        eax = self->f_4;
        goto L_1018d40b;
    }
    eax = self->f_4;
    if (eax == 0u)
    {
        goto L_1018d40b;
    }
    *out_edx = arg1;
    return ((uint32_t)self->f_0 & 0xffffff00u) | (*(uint8_t *)(arg1 + self->f_0));
L_1018d40b:;
    *out_edx = arg1;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_bit_math_small(a0, a1, a2, a3) XiString_bit_math_small((struct o_1018d3f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
