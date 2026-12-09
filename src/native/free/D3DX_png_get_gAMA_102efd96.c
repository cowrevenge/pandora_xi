/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efd96.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_get_gAMA_102efd96.h"

void D3DX_png_get_gAMA(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((param_1 == 0) || (param_2 == 0)) || ((xi_ld8(XI_PTR(unsigned char *, param_2) + (8)) & 1) == 0)) ||
         (param_3 == (uint32_t)0x0)) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_stf64(XI_PTR(unsigned char *, param_3) + (0), (uint64_t)((double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (40))));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
