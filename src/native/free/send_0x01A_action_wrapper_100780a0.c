/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100780a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x01A_action_wrapper_100780a0.h"
#include "makeActionPacket_100780d0.h"

void send_0x01A_action_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    makeActionPacket(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, param_4, 0, 0, 0, param_5, (pnx_esp - 0x24u), &pnx_callee_eax, &pnx_callee_ecx);
      return;
/* COW_LIFTED END */
}
