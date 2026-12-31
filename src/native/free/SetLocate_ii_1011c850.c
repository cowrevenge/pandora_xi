/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011c850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetLocate_ii_1011c850.h"

uint32_t SetLocate_ii(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    if (xi_ld8(self + (128)) == 1u)
    {
        eax = xi_ld32(self + (120));

        if (eax != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));

            if (ecx != 0u)
            {
                eax = (eax & 0xFFFFFF00u) | 1u;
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
