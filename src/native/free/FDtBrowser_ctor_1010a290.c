/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_ctor_1010a290.h"

void FDtBrowser_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010c8b0u)(param_2, param_4);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2280), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2288), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332e34u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2284), (uint32_t)(param_3));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
