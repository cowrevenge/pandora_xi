/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage7Code37B_wrapper_10080370.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void ChatLog_AddMessage7Code37B_wrapper(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), in_eax, 158u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (*out_edx), 158u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
