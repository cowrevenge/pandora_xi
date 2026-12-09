/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fdb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "guid_bit_math_small_100fdb40.h"

uint32_t guid_bit_math_small(uint32_t param_1, uint32_t eax, uint32_t in_ecx, uint32_t *out_ecx)
{
const uint16_t ax = (uint16_t)param_1;

    /* cmp ax, 0x2710 / ja: unsigned greater-than */
    if (ax <= 0x2710u)
    {
        /* xor eax, eax */
        return 0u;
    }

    /* mov cx, 0x4e20 */
    *out_ecx = (in_ecx & 0xFFFF0000u) | 0x4E20u;

    /*
     * cmp cx, ax sets CF = (0x4E20 < ax).
     * sbb eax, eax yields 0 if CF=0, 0xFFFFFFFF if CF=1.
     * neg eax then inc eax yields 1 if CF=0, 2 if CF=1.
     */
    return (0x4E20u < ax) ? 2u : 1u;
    return 0u;
}
