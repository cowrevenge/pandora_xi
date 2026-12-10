/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddToByte0_1003e650.h"

uint32_t SkyDome_AddToByte0(unsigned char *self, uint32_t arg, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint8_t al = (uint8_t)arg;
    uint8_t dl = xi_ld8(self + (0));
    uint8_t sum = (uint8_t)(dl + al);
    xi_st8(self + (0), (uint8_t)(sum));
    *out_edx = (in_edx & 0xFFFFFF00u) | sum;
    return (in_eax & 0xFFFFFF00u) | al;
    return 0u;
}
