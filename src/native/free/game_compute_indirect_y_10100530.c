/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_y_10100530.h"

uint32_t game_compute_indirect_y(uint32_t ptr, uint32_t unused, uint32_t val, uint32_t eax, uint32_t edx, uint32_t in_ecx, uint32_t *out_ecx)
{
(void)unused;

    /* mov cx, word ptr [esp + 0xc] */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint32_t)(uint16_t)val;

    /* sub word ptr [eax + 0xa], cx */
    const uint32_t addr = ptr + 0xAu;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t sub = (uint16_t)val;
    const uint16_t res = (uint16_t)(old - sub);
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)(res));

    /* eax holds the loaded pointer; edx is unchanged from entry. */
    return ptr;
    return 0u;
}
