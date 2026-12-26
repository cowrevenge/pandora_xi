/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b67f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDraw_in_file_sqshDraw_a_inner_step_102b67f0.h"

void sqshDraw_in_file_sqshDraw_a_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_1;
*out_edx = 3u;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0x109aef58u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0x109aee08u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(3));
      if ((XI_GLOBAL(uint32_t, 0x1099d200u)) == -0x920) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0x109aeeb0u));
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(2));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352)) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0x109aed08u));
        xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(3));
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2344));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x15));
      if (iVar1 == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
        return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0x109af058u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(6));
      return;
/* COW_LIFTED END */
}
