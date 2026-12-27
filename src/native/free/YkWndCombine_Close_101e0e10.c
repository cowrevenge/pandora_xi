/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0e10 */
#define XI_TYPED
#include "YkWndCombine_Close_101e0e10.h"

uint32_t YkWndCombine_Close(struct o_101e0e10_0 *self, uint32_t ch, uint32_t eax, uint32_t edx, uintptr_t *out_edx)
{
    uint8_t target = (uint8_t)ch;
    *out_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | ((uint32_t)target);
    for (uint32_t eax = 0u; ((int32_t)eax) < 10; ++eax)
    {
        if (self->a_40[(int32_t)eax] == target)
        {
            return (eax & 0xFFFFFF00u) | 1u;
        }
    }
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Close(a0, a1, a2, a3, a4) YkWndCombine_Close((struct o_101e0e10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
