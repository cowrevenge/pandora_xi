/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_call_helper_indirect_b_10167400.h"
#include "DmsgText_GetCell_102578d0.h"

void DmsgText_call_helper_indirect_b(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;
*out_eax = DmsgText_GetCell(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), 1u, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
