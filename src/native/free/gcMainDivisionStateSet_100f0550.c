/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainDivisionStateSet_100f0550.h"

uint32_t gcMainDivisionStateSet(uint32_t global, uint32_t param, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
if (global == 0u)
    {
        return 0u;
    }

    const uint32_t byte = xi_ld8(XI_PTR(unsigned char *, param) + (0));

    xi_st8(XI_PTR(unsigned char *, global) + (86292), (uint8_t)((uint8_t)byte));

    *out_edx = (in_edx & 0xFFFFFF00u) | byte;
    *out_ecx = param;

    return (global & 0xFFFFFF00u) | 1u;
    return 0u;
}
