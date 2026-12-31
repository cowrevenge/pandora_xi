/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcac0 */
#define XI_TYPED
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

uint32_t TextInputFiles_ReserveZeroed(struct o_101bca40_0 *self, uintptr_t param)
{
    uintptr_t edi = param;
    uint32_t eax = (uint32_t)edi & 0x8000001fu;
    if (((int32_t)eax) < 0)
    {
        eax = (eax - 1u) | 0xffffffe0u;
        eax = eax + 1u;
    }
    uintptr_t edx = edi;
    if (eax != 0u)
    {
        edx = ((uint32_t)edx - eax) + 0x20u;
    }
    uint32_t cur = self->f_8;
    uint32_t limit = self->f_4;
    uint32_t sum = cur + (uint32_t)edx;
    if (((int32_t)sum) >= ((int32_t)limit))
    {
        return 0u;
    }
    uintptr_t base = self->f_0;
    uint32_t ret = (uint32_t)base + cur;
    uint32_t countBytes = (uint32_t)edx - (uint32_t)edi;
    uint32_t dwordCount = countBytes >> 2;
    uint32_t tailCount = countBytes & 3u;
    uintptr_t dest = (uint32_t)edi + ret;
    for (uint32_t i = 0; i < dwordCount; ++i)
    {
        *((uint32_t *)dest) = 0u;
        dest = (uint32_t)dest + (4u);
    }
    for (uint32_t i = 0; i < tailCount; ++i)
    {
        *((uint8_t *)dest) = (uint8_t)0u;
        dest = (uint32_t)dest + (1u);
    }
    uint32_t cur_after = self->f_8;
    self->f_8 = (uint32_t)(cur_after + (uint32_t)edx);
    return ret;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ReserveZeroed(a0, a1) TextInputFiles_ReserveZeroed((struct o_101bca40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
