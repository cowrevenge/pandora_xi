/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f76a9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_memset_check_102f76a9.h"

void D3DX_png_memset_check(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    puVar2 = param_2;
      for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)((((uint32_t)((((uint32_t)(param_3) & 0xffu) << 8 | ((uint32_t)(param_3) & 0xffu))) & 0xffffu) << 16 | ((uint32_t)((((uint32_t)(param_3) & 0xffu) << 8 | ((uint32_t)(param_3) & 0xffu))) & 0xffffu))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
        xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(param_3));
        puVar2 = (uint32_t)((int)puVar2 + 1);
      }
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
