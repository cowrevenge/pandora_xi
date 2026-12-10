/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddToByte1_1003e640.h"

uint32_t SkyDome_AddToByte1(unsigned char *self, uint32_t arg, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t eax_out = (in_eax & 0xFFFFFF00u) | (uint8_t)arg;
    const uint32_t edx_high = in_edx & 0xFFFFFF00u;

    const uint8_t old = (uint8_t)xi_ld8(self + (1));
    const uint8_t al = (uint8_t)arg;
    const uint8_t sum = (uint8_t)(old + al);

    *out_eax = eax_out;
    *out_edx = edx_high | (uint32_t)sum;

    xi_st8(self + (1), (uint8_t)(sum));

    return eax_out;
    return 0u;
}
