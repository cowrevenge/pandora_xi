/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "texture_object_ctor_10039920.h"

void texture_object_ctor(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x10039830u)();
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032aa68u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b968u))));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
