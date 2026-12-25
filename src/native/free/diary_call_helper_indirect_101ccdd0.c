/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccdd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_call_helper_indirect_101ccdd0.h"
#include "diary_entry_read_101cc720.h"

void diary_call_helper_indirect(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;
*out_eax = diary_entry_read(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), 0u, in_ebx, in_edi, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
