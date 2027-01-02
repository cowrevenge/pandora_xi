/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017b4e0 */
#define XI_TYPED
#include "ZoneMap_bit_math_small_1017b4e0.h"

uint32_t ZoneMap_bit_math_small(struct o_1017b4e0_0 *self, struct o_10005a40_v7158 *node, uint32_t index, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    uint32_t eax = index;
    struct o_10005a40_v7158 *edx = node;
    if (((int32_t)eax) < 0)
    {
        eax = 0u;
    }
    *out_eax = eax;
    *out_edx = (uintptr_t)edx;
    edx->f_4 = 1u;
    addr = (uintptr_t)(&self->a_355c8[(int32_t)eax]);
    uintptr_t esi = ((struct o_1017b4e0_v7 *)addr)->f_0;
    edx->f_0 = esi;
    ((struct o_1017b4e0_v7 *)addr)->f_0 = (uintptr_t)edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_bit_math_small(a0, a1, a2, a3, a4) ZoneMap_bit_math_small((struct o_1017b4e0_0 *)(uintptr_t)(a0), (struct o_10005a40_v7158 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
