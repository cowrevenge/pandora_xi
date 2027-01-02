/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c850 */
#define XI_TYPED
#include "SetLocate_ii_1011c850.h"

uint32_t SetLocate_ii(struct o_1011c850_0 *self, uintptr_t eax, uintptr_t edx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_eax)
{
    uintptr_t v_eax;
    uint32_t t1;
    t1 = self->f_80;
    if (((uint8_t)t1) != 1u)
    {
        v_eax = in_eax;
        goto L_1011c86a;
    }
    if (self->f_78 == 0)
    {
        v_eax = self->f_78;
        goto L_1011c86a;
    }
    v_eax = self->f_78;
    if (((struct o_1000f790_v123 *)v_eax)->f_8 == 0)
    {
        goto L_1011c86a;
    }
    return ((uint32_t)v_eax & 0xffffff00u) | 1u;
L_1011c86a:;
    return (uint32_t)v_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetLocate_ii(a0, a1, a2, a3, a4, a5) SetLocate_ii((struct o_1011c850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
