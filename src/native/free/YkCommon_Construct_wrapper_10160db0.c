/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_Construct_wrapper_10160db0.h"
#include "YkCommon_Construct_101c7f80.h"

void YkCommon_Construct_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkCommon_Construct(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10335334u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1564), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
