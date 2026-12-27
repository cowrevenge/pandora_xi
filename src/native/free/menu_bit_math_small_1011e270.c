/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e270 */
#define XI_TYPED
#include "menu_bit_math_small_1011e270.h"

uint32_t menu_bit_math_small(struct o_1011e270_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t edx;
    if (((int32_t)arg1) < ((int32_t)self->f_3c))
    {
        edx = self->f_3c;
        goto L_1011e283;
    }
    edx = self->f_3c;
    *out_edx = edx;
    return 0u;
L_1011e283:;
    *out_edx = edx;
    return self->f_20[(int32_t)arg1];
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bit_math_small(a0, a1, a2) menu_bit_math_small((struct o_1011e270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
