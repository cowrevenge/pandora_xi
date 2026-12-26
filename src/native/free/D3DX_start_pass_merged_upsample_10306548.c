/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10306548.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_pass_merged_upsample_10306548.h"

void D3DX_start_pass_merged_upsample(uint32_t param_1, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (412));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (36), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (96))));
      return;
/* COW_LIFTED END */
}
