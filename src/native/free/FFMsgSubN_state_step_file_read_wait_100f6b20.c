/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubN_state_step_file_read_wait_100f6b20.h"
#include "FFMsg_MsgOperation_fileRead_100f40c0.h"

void FFMsgSubN_state_step_file_read_wait(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FFMsg_MsgOperation_fileRead(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_eax, 0u, in_esi, in_sf, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
