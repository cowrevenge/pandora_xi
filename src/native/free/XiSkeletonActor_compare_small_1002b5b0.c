/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_compare_small_1002b5b0.h"

uint32_t XiSkeletonActor_compare_small(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(self + (68)) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (68));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            goto L_1002b5d0;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        ecx = ecx + 4u;
L_1002b5c4: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 4u;
            goto L_1002b5c4;
        }
        eax = ecx;
    }
L_1002b5d0: ;
    *out_edx = edx;
    return eax;
    return eax;
}
