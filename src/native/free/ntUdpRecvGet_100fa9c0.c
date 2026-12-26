/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntUdpRecvGet_100fa9c0.h"

void ntUdpRecvGet(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (9 < param_2) {
        param_2 = 9;
      }
      xi_st32(XI_PTR(unsigned char *, param_1 + 0x40df4 + param_2 * 4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x40df4 + param_2 * 4)) + 1));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
