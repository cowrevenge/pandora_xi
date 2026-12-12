/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"

void game_in_file_sqStructArray_e_wrapper_d(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(param_6));
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102b3b20u)(param_1, param_3);
      return;
/* COW_LIFTED END */
}
