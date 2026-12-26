/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper_1000d340.h"
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230.h"

void XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_wrapper(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step((*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, 0u, out_edx);
      return;
/* COW_LIFTED END */
}
