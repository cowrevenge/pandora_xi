/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_g_100e7a00.h"

uint32_t game_compute_indirect_g(uint32_t param, uint32_t eax)
{
/* mov eax, [esp+4] -> eax = param */
    /* movzx ax, byte ptr [eax + 0xd2] -> low 16 bits of eax become zero-extended byte, upper 16 bits preserved from previous eax (= param) */
    uint32_t val = xi_ld8(XI_PTR(unsigned char *, param) + (210));
    return (param & 0xFFFF0000u) | (uint16_t)val;
    return eax;
}
