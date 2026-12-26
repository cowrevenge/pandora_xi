/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_Back_1010a4a0.h"
#include "FDtHist_Back_1010d250.h"

void FDtBrowser_Back(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (((xi_ld32(XI_PTR(unsigned char *, param_1) + (2288)) == 0) || (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (2288))) + (68)) == 0)) ||
         (FDtHist_Back(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), iVar1 = (int)pnx_callee_eax, iVar1 == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (2280), (uint32_t)(3));
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
