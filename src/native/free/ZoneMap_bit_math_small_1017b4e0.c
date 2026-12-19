/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017b4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_bit_math_small_1017b4e0.h"

uint32_t ZoneMap_bit_math_small(unsigned char *self, uint32_t node, uint32_t index, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t addr = 0u;
uint32_t eax = index;
    uint32_t edx = node;

    if ((int32_t)eax < 0)
    {
        eax = 0u;
    }

    *out_eax = eax;
    *out_edx = edx;

    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(1u));

    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + eax * 8u + 0x355c8u)));
    const uint32_t esi = xi_ld32(XI_PTR(unsigned char *, addr) + (0));

    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(edx));

    return eax;
    return eax;
}
