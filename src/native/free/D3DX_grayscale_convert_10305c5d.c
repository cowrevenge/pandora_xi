/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305c5d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_grayscale_convert_10305c5d.h"
#include "D3DX_jcopy_sample_rows_102f58f5.h"

void D3DX_grayscale_convert(uint32_t param_1, uint32_t *param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (D3DX_jcopy_sample_rows((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u))), param_3, param_4, 0, param_5, xi_ld32(XI_PTR(unsigned char *, param_1) + (92)), 0u, 0u, 0u, 0u, 0u), 0u);
      return;
/* COW_LIFTED END */
}
