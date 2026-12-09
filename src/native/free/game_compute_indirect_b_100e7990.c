/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_b_100e7990.h"

uint32_t game_compute_indirect_b(uint32_t param)
{
/* mov eax, dword ptr [esp + 4] -> eax = param */
    uint32_t eax = param;
    /* mov ax, word ptr [eax + 0xd8] -> low 16 bits replaced, high 16 bits preserved from previous eax (=param) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (216));
    return eax;
    return eax;
}
