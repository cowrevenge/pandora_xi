/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_x_10100510.h"

uint32_t game_compute_indirect_x(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
(void)a1;

    const uint32_t addr = a0 + 0xAu;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t add = (uint16_t)a2;
    const uint16_t sum = (uint16_t)(old + add);

    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)(sum));

    /* Original: mov cx, word ptr [esp + 0xc] preserves the upper 16 bits of ecx. */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint16_t)a2;

    /* Original never writes edx, so leave it alone. */
    *out_edx = in_edx;

    /* Original leaves eax equal to the first stack argument. */
    return a0;
    return 0u;
}
