/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fca60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "dptoul_inner_step_100fca60.h"

void dptoul_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 < 10000) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + (uint32_t)(param_3 * 4) / 1000;
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(iVar1));
        if (100 < iVar1) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(100));
        }
      }
      else {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) - (uint32_t)(param_3 * 2) / 1000;
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(iVar1));
        if (iVar1 < 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
