/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311dc2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_hw_cw_10311dc2_10311dc2.h"

void free_hw_cw_10311dc2(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = 0u;
*out_edx = (uint32_t)(0x300u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (uint32_t)((param_1 & 0x10) != 0);
      if ((param_1 & 8) != 0) {
        uVar1 = uVar1 | 4;
      }
      if ((param_1 & 4) != 0) {
        uVar1 = uVar1 | 8;
      }
      if ((param_1 & 2) != 0) {
        uVar1 = uVar1 | 0x10;
      }
      if ((param_1 & 1) != 0) {
        uVar1 = uVar1 | 0x20;
      }
      if ((param_1 & 0x80000) != 0) {
        uVar1 = uVar1 | 2;
      }
      uVar2 = param_1 & 0x300;
      if (uVar2 != 0) {
        if (uVar2 == 0x100) {
          uVar1 = uVar1 | 0x400;
        }
        else if (uVar2 == 0x200) {
          uVar1 = uVar1 | 0x800;
        }
        else if (uVar2 == 0x300) {
          uVar1 = uVar1 | 0xc00;
        }
      }
      if ((param_1 & 0x30000) == 0) {
        uVar1 = uVar1 | 0x300;
      }
      else if ((param_1 & 0x30000) == 0x10000) {
        uVar1 = uVar1 | 0x200;
      }
      if ((param_1 & 0x40000) != 0) {
        uVar1 = uVar1 | 0x1000;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
