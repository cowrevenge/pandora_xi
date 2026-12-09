/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2eff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_PLTE_102c2eff.h"

void png_get_PLTE(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((param_1 == 0) || (param_2 == 0)) || ((xi_ld8(XI_PTR(unsigned char *, param_2) + (8)) & 8) == 0)) ||
         (param_3 == (uint32_t)0x0)) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (16))));
      *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_2) + (20)));
;
      *out_eax = (uint32_t)(8); return;
/* COW_LIFTED END */
}
