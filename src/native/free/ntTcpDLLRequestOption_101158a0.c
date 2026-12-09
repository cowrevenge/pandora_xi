/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101158a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestOption_101158a0.h"

void ntTcpDLLRequestOption(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (324008)) == 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (324012))) + (308), (uint32_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_1) + (324008), (uint32_t)(0xb));
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
