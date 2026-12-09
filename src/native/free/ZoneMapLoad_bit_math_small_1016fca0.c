/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016fca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_bit_math_small_1016fca0.h"

void ZoneMapLoad_bit_math_small(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(self + (4)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
        goto L_1016fcc0;
    }
    eax = 0u;
    ecx = xi_ld32(self + (4));
    edx = in_edx;
L_1016fca9: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (220)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (220));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (220));
        xi_st32(XI_PTR(unsigned char *, ecx) + (216), (uint32_t)(eax));
        eax = eax + 1u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        goto L_1016fca9;
    }
L_1016fcc0: ;
    *out_edx = edx;
    return;
}
