/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"
#include "send_0x0DB_config_language_100e4630.h"

void YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    send_0x0DB_config_language(1u, in_eax, (pnx_esp - 0xcu), &pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
