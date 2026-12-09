/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101002e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_j_101002e0.h"

uint32_t game_compute_indirect_j(uint32_t ptr, uint32_t third, uint32_t eax, uint32_t ecx, uint32_t in_ecx, uint32_t *out_ecx)
{
const uint8_t cl = (uint8_t)(third + 0x20u);

    /* mov cl, ... and add cl, 0x20 modify only the low byte of ecx. */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint32_t)cl;

    const uint32_t addr = ptr + 0x2au;
    const uint8_t old = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    const uint8_t sum = (uint8_t)(old + cl);
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(sum));

    /* eax was loaded from [esp + 4] and is not modified afterwards. */
    return ptr;
    return 0u;
}
