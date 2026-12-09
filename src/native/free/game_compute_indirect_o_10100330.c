/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_o_10100330.h"

uint32_t game_compute_indirect_o(uint32_t ptr, uint32_t value, uint32_t eax, uint32_t edx, uint32_t in_ecx, uint32_t saved_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint16_t addend = (uint16_t)value;

    /* mov cx, word ptr [esp + 0xc] */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint32_t)addend;

    /* add word ptr [eax + 0x2e], cx */
    const uint32_t addr = ptr + 0x2Eu;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)((uint16_t)(old + addend)));

    /* edx is never written by the original */
    *out_edx = saved_edx;

    /* eax holds the pointer loaded from [esp + 4] */
    return ptr;
    return 0u;
}
