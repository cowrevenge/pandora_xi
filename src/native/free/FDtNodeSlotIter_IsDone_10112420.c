/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter_IsDone_10112420.h"

uint32_t FDtNodeSlotIter_IsDone(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;

    if (xi_ld8(self + (5)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (5));
        goto L_1011243b;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (4)) == 0u)
    {
        eax = xi_ld32(self + (16));
        goto L_1011243b;
    }
    eax = xi_ld32(self + (16));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1011243b;
    return eax & 0xffffff00u;
L_1011243b: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
