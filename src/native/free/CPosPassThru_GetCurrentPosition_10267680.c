/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPosPassThru_GetCurrentPosition_10267680.h"
#include "CPosPassThru_GetSeekingLongLong_10267610.h"

void CPosPassThru_GetCurrentPosition(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = CPosPassThru_GetSeekingLongLong(XI_CAST(unsigned char *, (*out_ecx)), 270965296u, (*out_eax), 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
