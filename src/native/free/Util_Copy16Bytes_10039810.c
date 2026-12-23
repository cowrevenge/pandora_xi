/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Util_Copy16Bytes_10039810.h"

uint32_t Util_Copy16Bytes(unsigned char *self, uint32_t src, uint32_t edx_in, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t offset = 0u;
    uint32_t dest = 0u;
offset = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(src - (uint32_t)(uintptr_t)(self)));
    dest = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    uint32_t edx = edx_in;

    for (uint32_t i = 0u; i < 16u; ++i)
    {
        uint32_t b = xi_ld8(XI_PTR(unsigned char *, offset + dest)) & 0xFFu;
        xi_st8(XI_PTR(unsigned char *, dest) + (0), (uint8_t)((uint8_t)b));
        edx = (edx & 0xFFFFFF00u) | b;
        dest += 1u;
    }

    *out_edx = edx;
    *out_ecx = dest;
    return offset;
    return 0u;
}
