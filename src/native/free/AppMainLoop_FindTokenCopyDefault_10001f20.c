/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AppMainLoop_FindTokenCopyDefault_10001f20.h"
#include "AppMainLoop_FindTokenCopy_10001f40.h"

void AppMainLoop_FindTokenCopyDefault(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = AppMainLoop_FindTokenCopy((*out_ecx), (*out_eax), 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
