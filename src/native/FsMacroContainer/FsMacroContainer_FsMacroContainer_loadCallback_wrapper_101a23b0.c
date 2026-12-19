/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a23b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_FsMacroContainer_loadCallback_wrapper_101a23b0.h"

void FsMacroContainer_FsMacroContainer_loadCallback_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall(0x101a1fe0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 4u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2 + 4), 0x1db0u, (uint32_t)(uintptr_t)(param_2));
      return;
/* COW_LIFTED END */
}
