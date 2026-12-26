/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c850 */
#define XI_TYPED
#include "SetLocate_ii_1011c850.h"

uintptr_t SetLocate_ii(struct o_1011c850_0 *self, uintptr_t eax, uint32_t edx, struct o_1011c850_0 **out_ecx, uint32_t *out_edx)
{
    struct o_1011c850_0 *ecx = 0;
    ecx = self;
    if (self->f_80 == 1u)
    {
        eax = self->f_78;
        if (eax != 0)
        {
            ecx = ((struct o_1011c850_1 *)eax)->f_8;
            if (ecx != 0)
            {
                eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
                *out_ecx = ecx;
                *out_edx = edx;
                return eax;
            }
        }
    }
    eax &= 0xFFFFFF00u;
    *out_ecx = ecx;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetLocate_ii(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SetLocate_ii((struct o_1011c850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1011c850_0 **)(uintptr_t)(a3), (a4)))
