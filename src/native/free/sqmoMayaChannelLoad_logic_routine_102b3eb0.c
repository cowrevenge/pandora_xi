/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_logic_routine_102b3eb0.h"

void sqmoMayaChannelLoad_logic_routine(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = param_3;
*out_edx = param_4;
*out_eax = (uint32_t)(param_1);
*out_edx = (uint32_t)(param_8);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(param_7));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_8));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_9));
      return;
/* COW_LIFTED END */
}
