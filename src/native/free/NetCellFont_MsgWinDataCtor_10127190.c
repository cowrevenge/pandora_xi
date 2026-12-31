/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_MsgWinDataCtor_10127190.h"
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"

void NetCellFont_MsgWinDataCtor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (409668), (uint32_t)(0));
      (CTkMsgWinData_CTkMsgWinData_reinit_lines(XI_CAST(struct CTkMsgWinData *, param_1), (*out_edx), 0u, (pnx_sp0_src - 0x8u), &pnx_callee_ecx, out_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
