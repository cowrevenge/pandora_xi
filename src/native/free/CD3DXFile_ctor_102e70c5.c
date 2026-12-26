/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e70c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFile_ctor_102e70c5.h"

void CD3DXFile_ctor(uint32_t *param_1, uint32_t in_ecx, uint32_t *out_eax)
{
*out_eax = in_ecx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
