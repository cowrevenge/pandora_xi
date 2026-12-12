/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_ctor_10262fd0.h"

void CBaseOutputPin_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10262470u)(param_2, param_3, param_4, param_5, param_6, 1);
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
