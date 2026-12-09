/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e79f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_f_100e79f0.h"

uint32_t game_compute_indirect_f(uint32_t param_1, uint32_t eax)
{
/* mov eax, [esp+4] -> eax = param_1 */
    /* movzx ax, byte ptr [eax + 0xd1] -> lower 16 bits of eax become zero-extended byte at param_1+0xD1, upper 16 bits preserved from previous eax (which was param_1) */
    uint32_t val = xi_ld8(XI_PTR(unsigned char *, param_1) + (209));
    return (param_1 & 0xFFFF0000u) | (uint16_t)val;
    return eax;
}
