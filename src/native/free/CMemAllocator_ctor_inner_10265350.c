/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_ctor_inner_10265350.h"

void CMemAllocator_ctor_inner(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10264bd0u)(param_2, param_3, param_4, 1, 1);
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103408fcu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x103408d0u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
