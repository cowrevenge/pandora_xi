/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_bit_math_small_1022f110.h"

uint32_t MenuPanels_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)xi_ld32(self + (4)) <= 0)
    {
        eax = 0u;
        edx = xi_ld32(self + (4));
        goto L_1022f133;
    }
    edx = xi_ld32(self + (4));
    eax = 0u;
    ecx = xi_ld32(self + (8));
L_1022f122: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == arg1) goto L_1022f136;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 2u;
        goto L_1022f122;
    }
    eax = eax + 1u;
L_1022f133: ;
    eax = 0xffffffffu;
L_1022f136: ;
    *out_edx = edx;
    return eax;
    return eax;
}
