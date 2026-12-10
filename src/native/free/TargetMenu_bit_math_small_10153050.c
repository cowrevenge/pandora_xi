/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_bit_math_small_10153050.h"

uint32_t TargetMenu_bit_math_small(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uint32_t entry_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t result;

    if (param2 == 0u)
    {
        /* xor al, al; test ecx, ecx; je ret */
        result = entry_eax & 0xFFFFFF00u;
    }
    else
    {
        /* mov eax, [esp + 4]; mov [eax*4 + 0x10578548], ecx; mov al, 1 */
        xi_st32(XI_PTR(unsigned char *, param1 * 4u + 0x10578548u), (uint32_t)(param2));
        result = (param1 & 0xFFFFFF00u) | 1u;
    }

    *out_ecx = param2;
    *out_edx = entry_edx;
    return result;
    return 0u;
}
