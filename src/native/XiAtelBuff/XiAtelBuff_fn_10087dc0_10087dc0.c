/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"

void XiAtelBuff_fn_10087dc0(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 300u)) & 0x80000) == 0) {
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 292u)) >> 0xd & 3)); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 300u)) >> 0x14 & 3)); return;
/* COW_LIFTED END */
}
