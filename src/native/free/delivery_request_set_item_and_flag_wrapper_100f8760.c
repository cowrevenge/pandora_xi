/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "delivery_request_set_item_and_flag_wrapper_100f8760.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

void delivery_request_set_item_and_flag_wrapper(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (delivery_request_set_item_and_flag((*out_eax), (*out_edx), (*out_ecx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
/* COW_LIFTED END */
}
