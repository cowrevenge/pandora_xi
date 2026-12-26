/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f593c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jcopy_block_row_102f593c.h"

void D3DX_jcopy_block_row(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_3;
*out_eax = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    for (iVar1 = (param_3 & 0x1ffffff) << 5; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0))));
        param_1 = param_1 + 4u * (uint32_t)(1);
        param_2 = param_2 + 4u * (uint32_t)(1);
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st8(XI_PTR(unsigned char *, param_2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (0))));
        param_1 = (uint32_t)((int)param_1 + 1);
        param_2 = (uint32_t)((int)param_2 + 1);
      }
      return;
/* COW_LIFTED END */
}
