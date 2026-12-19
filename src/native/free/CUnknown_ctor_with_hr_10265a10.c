/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CUnknown_ctor_with_hr_10265a10.h"

void CUnknown_ctor_with_hr(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10340924u));
      pnx_gcall(0x10265960u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
      if (param_3 == (uint32_t)0x0) {
        param_3 = param_1;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
