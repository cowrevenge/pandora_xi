/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"

void XiActor_CXiActor_IsFlag1d0Clear(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((((*(uint32_t *)((char *)(param_1) + 464u)) & 1) == 0) && (((*(uint32_t *)((char *)(param_1) + 464u)) & 0x100) == 0)) &&
         ((int8_t)(*(uint8_t *)((char *)(param_1) + 511u)) == '\x01')) {
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
