/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"

void game_in_file_sqStructArray_e_wrapper_d(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_1;
*out_ecx = param_4;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(param_6));
      game_in_file_sqStructArray_e(param_1, param_3, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu));
      return;
/* COW_LIFTED END */
}
