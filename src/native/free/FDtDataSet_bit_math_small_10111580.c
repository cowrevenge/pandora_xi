/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_bit_math_small_10111580.h"

uint32_t FDtDataSet_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = xi_ld32(self + (52));
    edx = 0u;
L_1011158a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_101115a7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_101115a7;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if (edx == arg1) goto L_101115a1;
    eax = ecx;
    edx = edx + 1u;
    goto L_1011158a;
L_101115a1: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_101115a7: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
