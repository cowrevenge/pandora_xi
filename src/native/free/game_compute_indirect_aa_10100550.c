/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_aa_10100550.h"

uint32_t game_compute_indirect_aa(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t ecx, uint32_t edx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx)
{
(void)param2;

    const uint32_t eax = param1;
    const uint16_t cx = (uint16_t)param3;

    /* mov cx, word ptr [esp + 0xc] preserves the upper 16 bits of ecx. */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint32_t)cx;

    const uint32_t addr = eax + 0x12u;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t result = (uint16_t)(old - cx);
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)(result));

    /* edx is never written by the original; leave in_edx alone. */
    return eax;
    return eax;
}
