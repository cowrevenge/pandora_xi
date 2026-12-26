/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101080e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_101080e0.h"

void YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;
*out_edx = (*out_eax);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) & 0x40) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) & 0xffffffbf));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
