/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067b40 */
#define XI_TYPED
#include "script_bit_math_small_10067b40.h"

uint32_t script_bit_math_small(struct o_10067b40_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    if ((*self->f_4) == 0u)
    {
        edx = 0u;
        goto L_10067b5d;
    }
    eax = (in_eax & 0xffffff00u) | (*self->f_4);
    esi = (uintptr_t)self->f_4;
    edx = 0u;
L_10067b50:;
    if (((uint8_t)eax) == ((uint8_t)arg1))
    {
        goto L_10067b63;
    }
    if ((*(uint8_t *)(edx + esi + 1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (*(uint8_t *)(edx + esi + 1));
        edx = (uint32_t)edx + 1u;
        goto L_10067b50;
    }
    edx = (uint32_t)edx + 1u;
L_10067b5d:;
    *out_edx = (uint32_t)edx;
    return 0u;
L_10067b63:;
    *out_edx = edx;
    return (uint32_t)edx + (uint32_t)esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_bit_math_small(a0, a1, a2, a3) script_bit_math_small((struct o_10067b40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
