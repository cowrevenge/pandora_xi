/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_Apply_10294500.h"

void SqmoFrameChannel_Apply(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall(0x1027d670u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (56))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (28))), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_1 + 0x3c));
      return;
/* COW_LIFTED END */
}
