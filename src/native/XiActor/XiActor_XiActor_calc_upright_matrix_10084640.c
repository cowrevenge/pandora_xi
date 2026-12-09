/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_calc_upright_matrix_10084640.h"

void XiActor_XiActor_calc_upright_matrix(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)));
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((xi_ld32(XI_PTR(unsigned char *, iVar1) + (296)) >> 0xe | xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) >> 0x15 |
             xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) >> 0x14) & 1); return;
/* COW_LIFTED END */
}
