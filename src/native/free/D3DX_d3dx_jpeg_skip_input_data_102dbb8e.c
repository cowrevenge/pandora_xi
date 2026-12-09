/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dbb8e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_jpeg_skip_input_data_102dbb8e.h"

void D3DX_d3dx_jpeg_skip_input_data(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 20u)));
      xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) + param_2));
      xi_st32(XI_PTR(unsigned char *, piVar1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (4)) - param_2));
      return;
/* COW_LIFTED END */
}
