/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eff5e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_swap_102eff5e.h"

void D3DX_png_set_swap(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint8_t *)((char *)(param_1) + 279u)) == '\x10') {
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 96u)) | 0x10);
;
      }
      return;
/* COW_LIFTED END */
}
