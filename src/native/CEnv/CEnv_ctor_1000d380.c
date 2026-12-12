/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnv_ctor_1000d380.h"

void CEnv_ctor(uint32_t param_1, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10329a9cu));
      xi_st8(XI_PTR(unsigned char *, param_1) + (8), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (9), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (10), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (11), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(0));
      ((uint32_t (*)(void))(uintptr_t)0x1000d3e0u)();
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
