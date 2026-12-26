/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_GetEntryAddr_wrapper_a_1028f2a0.h"
#include "SqsnScene_GetEntryAddr_1028f450.h"

void SqsnScene_GetEntryAddr_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (SqsnScene_GetEntryAddr((*out_ecx), (*out_eax), out_eax), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (136), (uint32_t)(param_3));
      return;
/* COW_LIFTED END */
}
