/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_bit_math_small_1018d3f0.h"

uint32_t XiString_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;

    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        goto L_1018d40b;
    }
    if ((int32_t)arg1 >= (int32_t)xi_ld32(self + (4)))
    {
        eax = xi_ld32(self + (4));
        goto L_1018d40b;
    }
    eax = xi_ld32(self + (4));
    if (eax == 0u) goto L_1018d40b;
    *out_edx = arg1;
    return (xi_ld32(self + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (0))));
L_1018d40b: ;
    *out_edx = arg1;
    return eax & 0xffffff00u;
    return eax;
}
