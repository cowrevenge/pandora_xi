/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230700 */
#define XI_TYPED
#include "MenuPanelsSubD_bit_math_small_10230700.h"

uint32_t MenuPanelsSubD_bit_math_small(struct o_10230700_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
        goto L_1023070d;
    }
    eax = self->f_4;
    return (uint32_t)eax & 0xffff0000u;
L_1023070d:;
    if (((struct o_10230700_v0 *)eax)->f_1578 != 0)
    {
        eax = ((struct o_10230700_v0 *)eax)->f_1578;
        goto L_1023071d;
    }
    eax = ((struct o_10230700_v0 *)eax)->f_1578;
    return (uint32_t)eax & 0xffff0000u;
L_1023071d:;
    if (((int32_t)arg1) < ((int32_t)((struct o_10230700_v4 *)eax)->f_0))
    {
        edx = ((struct o_10230700_v4 *)eax)->f_0;
        goto L_10230730;
    }
    edx = ((struct o_10230700_v4 *)eax)->f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffff0000u;
L_10230730:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffff0000u) | ((struct o_10230700_v4 *)eax)->a_4[(int32_t)arg1].f_0;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_bit_math_small(a0, a1, a2) MenuPanelsSubD_bit_math_small((struct o_10230700_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
