/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_compare_small_a_10254b60.h"

uint32_t png_compare_small_a(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;

    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + xi_ld32(self + (36)))) == 0u)
    {
        eax = arg1 * 8u + xi_ld32(self + (36));
        goto L_10254b77;
    }
    *out_edx = arg1;
    return 0x10669428u;
L_10254b77: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 8u - xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 0x1cu + xi_ld32(self + (4));
    return eax;
}
