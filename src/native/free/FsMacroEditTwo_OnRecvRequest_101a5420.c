/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_OnRecvRequest_101a5420.h"

void FsMacroEditTwo_OnRecvRequest(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_1 == 8) || (param_1 == 0x20)) || (param_1 == 0x800)) {
        pnx_gcall_at(pnx_esp, 0x10150cc0u, 0x7u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 0u, 2u);
      }
      return;
/* COW_LIFTED END */
}
