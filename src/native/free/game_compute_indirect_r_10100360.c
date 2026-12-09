/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_r_10100360.h"

uint32_t game_compute_indirect_r(uint32_t ptr, uint32_t unused, uint32_t value, uint32_t eax, uint32_t edx, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
(void)unused;


    /* mov eax, dword ptr [esp + 4] */
    *out_eax = ptr;

    /* mov cx, word ptr [esp + 0xc] */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint16_t)value;

    /* sub word ptr [eax + 0x30], cx */
    const uint32_t addr = (uint32_t)(ptr + 0x30u);
    const uint16_t a = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t b = (uint16_t)value;
    const uint16_t r = (uint16_t)(a - b);
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)(r));

    /* edx is untouched by the original */
    *out_edx = edx;

    return ptr;
    return 0u;
}
