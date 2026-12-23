/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_d_wrapper_102b3960.h"
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"

void game_in_file_sqStructArray_e_wrapper_d_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10003));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102b39a0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102b39b0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102b3a70u));
      (game_in_file_sqStructArray_e_wrapper_d(in_eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
