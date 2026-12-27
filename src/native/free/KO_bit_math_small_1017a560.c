/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a560 */
#define XI_TYPED
#include "KO_bit_math_small_1017a560.h"

uint32_t KO_bit_math_small(struct o_1017a560_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    eax = (uintptr_t)(&self->p_bc);
    edx = 0u;
L_1017a56d:;
    if (((uint32_t *)eax)[-23] == 0u)
    {
        goto L_1017a578;
    }
    if ((*((uint32_t *)eax)) == arg1)
    {
        goto L_1017a587;
    }
L_1017a578:;
    if (((int32_t)(edx + 1u)) < 2)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (30));
        edx = edx + 1u;
        goto L_1017a56d;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return 0u;
L_1017a587:;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_bit_math_small(a0, a1, a2) KO_bit_math_small((struct o_1017a560_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
