/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f86b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_AddMessage32_101f86b0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"

void YkWindows_AddMessage32(uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, 0u), in_ecx, 32u, in_cf, in_df, in_eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
