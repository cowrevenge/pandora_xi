/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b_10291730.h"

void sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (132))));
      xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (136))));
      xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (140))));
      return;
/* COW_LIFTED END */
}
