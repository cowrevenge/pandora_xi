/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetOffsets_10271c50.h"

void StAvatar_SetOffsets(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, 0x1099b0e4u + 4u * (uint32_t)(param_1)), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, 0x1099b0ecu + 4u * (uint32_t)(param_1)), (uint32_t)(param_3));
      if ((param_2 != 0) || (param_3 != 0)) {
        XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0d8u)) | 8);
;
      }
      return;
/* COW_LIFTED END */
}
