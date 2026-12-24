/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModel_GetItemName_wrapper_a_10279b20.h"
#include "sqmdModel_GetItemName_10279ad0.h"

void sqmdModel_GetItemName_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = sqmdModel_GetItemName(0u, 0u, (*out_ecx), 0u, (*out_eax), (*out_edx), in_esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
