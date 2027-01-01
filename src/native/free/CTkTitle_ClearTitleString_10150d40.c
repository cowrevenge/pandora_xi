/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

void CTkTitle_ClearTitleString(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    KaHelpMes_SetHelpMes(XI_CAST(unsigned char *, param_1 + 0xa4u), 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), param_2, (param_2 >> 16), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}
