/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

uint32_t TextInputFiles_ReserveZeroed(unsigned char *self, uint32_t param)
{
uint32_t edi = param;
    uint32_t eax = edi & 0x8000001fu;

    if ((int32_t)eax < 0)
    {
        eax = (eax - 1u) | 0xffffffe0u;
        eax = eax + 1u;
    }

    uint32_t edx = edi;
    if (eax != 0u)
    {
        edx = edx - eax + 0x20u;
    }

    uint32_t cur = xi_ld32(self + (8));
    uint32_t limit = xi_ld32(self + (4));

    uint32_t sum = cur + edx;
    if ((int32_t)sum >= (int32_t)limit)
    {
        return 0u;
    }

    uint32_t base = xi_ld32(self + (0));
    uint32_t ret = base + cur;

    uint32_t countBytes = edx - edi;
    uint32_t dwordCount = countBytes >> 2;
    uint32_t tailCount = countBytes & 3u;

    uint32_t dest = edi + ret;

    for (uint32_t i = 0; i < dwordCount; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, dest) + (0), (uint32_t)(0u));
        dest += 4u;
    }

    for (uint32_t i = 0; i < tailCount; ++i)
    {
        xi_st8(XI_PTR(unsigned char *, dest) + (0), (uint8_t)(0u));
        dest += 1u;
    }

    uint32_t cur_after = xi_ld32(self + (8));
    xi_st32(self + (8), (uint32_t)(cur_after + edx));

    return ret;
    return eax;
}
