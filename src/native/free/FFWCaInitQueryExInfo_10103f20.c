/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaInitQueryExInfo_10103f20.h"
#include "FFWCaInitQueryInfo_10103ec0.h"

void FFWCaInitQueryExInfo(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FFWCaInitQueryInfo(param_1), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (104), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (908), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (912), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
