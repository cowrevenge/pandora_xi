/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_link_node_after_1010e790.h"

void FDtHist_link_node_after(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_2) + (4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar1));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (8), (uint32_t)(param_1));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (4), (uint32_t)(param_1));
      }
      return;
/* COW_LIFTED END */
}
