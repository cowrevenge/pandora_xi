/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a32b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroController_compare_small_101a32b0.h"

uint32_t FsMacroController_compare_small(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if (xi_ld8(self + (12)) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (12));
        goto L_101a32c6;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (12));
    xi_st8(self + (14), (uint8_t)((uint8_t)arg1));
    return 1u;
L_101a32c6: ;
    if ((uint8_t)eax != 2u)
    {
        edx = in_edx;
    }
    else
    {
        xi_st8(self + (15), (uint8_t)((uint8_t)arg1));
        edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    }
    *out_edx = edx;
    return 1u;
    return eax;
}
