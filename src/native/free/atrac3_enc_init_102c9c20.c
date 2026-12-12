/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_init_102c9c20.h"

void atrac3_enc_init(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(param_3));
      iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102c9c50u)(in_eax);
      *out_eax = (uint32_t)((-1 < iVar1) - 1 & 0x80000005); return;
/* COW_LIFTED END */
}
