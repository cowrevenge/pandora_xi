/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eff70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_packing_102eff70.h"

void D3DX_png_set_packing(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint8_t *)((char *)(param_1) + 279u)) < 8) {
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 96u)) | 4);
;
        *(uint8_t *)((char *)(param_1) + 280u) = (uint8_t)(8);
;
      }
      return;
/* COW_LIFTED END */
}
