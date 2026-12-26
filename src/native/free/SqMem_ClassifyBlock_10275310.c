/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_ClassifyBlock_10275310.h"

void SqMem_ClassifyBlock(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (-16));
      if (iVar1 == -0x54452546) {
        *out_eax = (uint32_t)(1); return;
      }
      if (iVar1 == -0x21524111) {
        *out_eax = (uint32_t)(2); return;
      }
      *out_eax = (uint32_t)(-(iVar1 != -0x35010113) & 3); return;
/* COW_LIFTED END */
}
