/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102524b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowDraw_logic_small_102524b0.h"

void StMemWindowDraw_logic_small(uint32_t arg1, uint32_t arg2)
{
xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    return;
}
