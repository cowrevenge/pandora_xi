/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_init_10190950.h"
#include "FsCSKLogic_initialUpdate_10190bb0.h"

void FsCSKLogic_init(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0xe));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      (FsCSKLogic_initialUpdate(XI_CAST(unsigned char *, param_1)), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
