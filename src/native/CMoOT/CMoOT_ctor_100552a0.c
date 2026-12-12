/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100552a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOT_ctor_100552a0.h"
#include "OtLink_ClearLink_100552f0.h"

void CMoOT_ctor(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032b6f4u));
      (OtLink_ClearLink(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
