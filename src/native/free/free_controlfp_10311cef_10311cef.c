/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311cef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_controlfp_10311cef_10311cef.h"

void free_controlfp_10311cef(uint32_t param1, uint32_t param2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
pnx_gcall(0x10311cbau, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param1), (uint32_t)(uintptr_t)(param2 & 0xfff7ffffu));
}
