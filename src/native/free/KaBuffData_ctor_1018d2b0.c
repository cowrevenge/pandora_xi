/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaBuffData_ctor_1018d2b0.h"

void KaBuffData_ctor(uint32_t param_1, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      ((uint32_t (*)(void))(uintptr_t)0x1018d280u)();
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
