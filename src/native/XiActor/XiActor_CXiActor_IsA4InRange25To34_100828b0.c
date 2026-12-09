/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100828b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_CXiActor_IsA4InRange25To34_100828b0.h"

void XiActor_CXiActor_IsA4InRange25To34(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((int32_t)((*(uint32_t *)((char *)(param_1) + 164u))) < (int32_t)(0x25))) || (((int32_t)(0x34) < (int32_t)((*(uint32_t *)((char *)(param_1) + 164u)))))) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
