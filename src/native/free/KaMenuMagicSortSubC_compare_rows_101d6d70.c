/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubC_compare_rows_101d6d70.h"

uint32_t KaMenuMagicSortSubC_compare_rows(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = arg2;
    ecx = 0u;
L_101d6d7b: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == arg1)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_101d6d8e;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((int32_t)(ecx + 1u) < 16)
    {
        eax = eax + 6u;
        ecx = ecx + 1u;
        goto L_101d6d7b;
    }
    eax = 0u;
L_101d6d8e: ;
    *out_edx = edx;
    return eax;
    return eax;
}
