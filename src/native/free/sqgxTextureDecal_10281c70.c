/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureDecal_10281c70.h"

void sqgxTextureDecal(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x8c0 + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4), (uint32_t)(param_1));
      XI_GLOBAL(uint32_t, 0x109a2618u) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
