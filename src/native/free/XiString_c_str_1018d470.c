/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_c_str_1018d470.h"

void XiString_c_str(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = 0x103d3c84u;
      if ((*(uint32_t *)((char *)(param_1) + 4u)) != 0) {
    puVar1 = (uint32_t)(uintptr_t)((uint32_t)(*(uint32_t *)((char *)(param_1) + 0u)));
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
