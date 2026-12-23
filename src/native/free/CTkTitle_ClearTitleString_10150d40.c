/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

void CTkTitle_ClearTitleString(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    KaHelpMes_SetHelpMes(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, in_eax, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), in_eax, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
