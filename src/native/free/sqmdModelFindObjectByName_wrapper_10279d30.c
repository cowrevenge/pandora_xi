/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelFindObjectByName_wrapper_10279d30.h"
#include "sqmdModelFindObjectByName_10279c10.h"

void sqmdModelFindObjectByName_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_3;
*out_ecx = param_2;
*out_edx = param_1;
*out_eax = sqmdModelFindObjectByName(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (*out_ecx), 0u, (*out_eax), 0u, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
