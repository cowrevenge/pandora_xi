/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101100e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtLink_ctor_101100e0.h"
#include "FDtObject_ctor_10112550.h"

void FDtLink_ctor(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FDtObject_ctor(XI_CAST(uint32_t *, param_1), param_2), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332ea0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
