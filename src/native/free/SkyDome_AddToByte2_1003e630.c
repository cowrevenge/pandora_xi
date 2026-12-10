/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddToByte2_1003e630.h"

uint32_t SkyDome_AddToByte2(unsigned char *self, uint32_t arg, uint32_t eax_in, uint32_t edx_in, uint32_t *out_edx)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 2u));
    const uint8_t old = (uint8_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    const uint8_t sum = (uint8_t)(old + (uint8_t)arg);

    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(sum));

    *out_edx = (edx_in & 0xFFFFFF00u) | (uint32_t)sum;
    return (eax_in & 0xFFFFFF00u) | (uint32_t)(uint8_t)arg;
    return 0u;
}
