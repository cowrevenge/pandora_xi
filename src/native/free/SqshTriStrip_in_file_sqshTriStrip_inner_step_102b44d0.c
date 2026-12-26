/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b44d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_in_file_sqshTriStrip_inner_step_102b44d0.h"

void SqshTriStrip_in_file_sqshTriStrip_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x109aeca4u));
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x109aeca4u))));
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x109aeca8u))));
      return;
/* COW_LIFTED END */
}
