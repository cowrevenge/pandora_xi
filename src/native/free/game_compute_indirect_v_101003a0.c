/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101003a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_v_101003a0.h"

uint32_t game_compute_indirect_v(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax, uint32_t ecx, uint32_t in_ecx, uint32_t *out_ecx)
{
(void)a1;

    const uint16_t add = (uint16_t)a2;

    /* mov cx, word ptr [esp + 0xc] preserves the upper 16 bits of ecx. */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint32_t)add;

    const uint32_t addr = a0 + 0x32u;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t sum = (uint16_t)(old + add);
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)(sum));

    /* mov eax, dword ptr [esp + 4] is the only write to eax. */
    return a0;
    return 0u;
}
