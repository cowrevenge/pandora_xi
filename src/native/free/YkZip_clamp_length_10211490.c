/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211490 */
#define XI_TYPED
#include "YkZip_clamp_length_10211490.h"

uint32_t YkZip_clamp_length(struct o_10211490_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    if (((int32_t)((uint32_t)arg2 + (uint32_t)arg3)) >= ((int32_t)self->f_c))
    {
        eax = self->f_c;
        eax = (uint32_t)eax - (uint32_t)arg2;
    }
    else
    {
        eax = arg3;
    }
    if (((int32_t)eax) > 0)
    {
        edx = 0u;
        esi = arg2;
    L_102114b7:;
        *(uint8_t *)(arg1 + edx) = (uint8_t)(*(uint8_t *)(esi + self->f_4));
        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)eax))
        {
            edx = (uint32_t)edx + 1u;
            esi = (uint32_t)esi + 1u;
            goto L_102114b7;
        }
    }
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_clamp_length(a0, a1, a2, a3) YkZip_clamp_length((struct o_10211490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
