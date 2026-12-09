/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e79c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_c_100e79c0.h"

uint32_t game_compute_indirect_c(uint32_t param)
{
uint32_t eax = param;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(xi_ld8(XI_PTR(unsigned char *, param) + (204)));
    return eax;
    return eax;
}
