/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_Read_wrapper_10245570.h"
#include "YmMusicServer_Read_100377a0.h"

void YmMusicServer_Read_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_eax = YmMusicServer_Read(XI_CAST(unsigned char *, 108u), 0u, 127u, 127u, 0u, 0u, 0u, (*out_edx), 127u, 0u, (pnx_esp - 0x28u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
