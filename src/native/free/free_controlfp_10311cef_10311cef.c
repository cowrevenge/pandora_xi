/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311cef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_controlfp_10311cef_10311cef.h"
#include "free_control87_10311cba_10311cba.h"

void free_controlfp_10311cef(uint32_t param1, uint32_t param2, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
free_control87_10311cba(XI_CAST(unsigned char *, (*out_ecx)), param1, param2 & 0xfff7ffffu, 0u, pnx_fcw, (pnx_esp - 0xcu), param2 & 0xfff7ffffu, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_fcw);
}
