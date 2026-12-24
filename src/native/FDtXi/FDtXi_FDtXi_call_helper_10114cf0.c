/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_FDtXi_call_helper_10114cf0.h"
#include "GNString__copyData_101092c0.h"

void FDtXi_FDtXi_call_helper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = param_4;
*out_eax = GNString__copyData(XI_CAST(unsigned char *, (*out_ecx)), 272023836u, 0u, (*out_eax), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
