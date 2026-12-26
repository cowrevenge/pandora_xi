/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a48e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step_102a48e0.h"
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"

void sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x50006));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102a4950u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102a4960u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102a49a0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x102a4bd0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x102a4c00u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (48), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0x3d4ccccd));
      (game_in_file_sqStructArray_e_wrapper_d(param_1 + 4u * (uint32_t)(0x10), 0x30, 0, 5, 0x102b3fe0u, 0x102b3f30u, (pnx_esp - 0x1cu), &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
