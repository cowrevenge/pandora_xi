/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "delivery_request_set_item_and_flag_100f8240.h"

void delivery_request_set_item_and_flag(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = param_2;
*out_edx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (182216), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (182220), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (182224), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (182224)) | 0x4000000));
      return;
/* COW_LIFTED END */
}
