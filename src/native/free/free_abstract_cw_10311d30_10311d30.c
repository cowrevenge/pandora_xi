/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_abstract_cw_10311d30_10311d30.h"

void free_abstract_cw_10311d30(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = 0;
      if ((param_1 & 1) != 0) {
        uVar1 = 0x10;
      }
      if ((param_1 & 4) != 0) {
        uVar1 = uVar1 | 8;
      }
      if ((param_1 & 8) != 0) {
        uVar1 = uVar1 | 4;
      }
      if ((param_1 & 0x10) != 0) {
        uVar1 = uVar1 | 2;
      }
      if ((param_1 & 0x20) != 0) {
        uVar1 = uVar1 | 1;
      }
      if ((param_1 & 2) != 0) {
        uVar1 = uVar1 | 0x80000;
      }
      uVar2 = param_1 & 0xc00;
      if (uVar2 != 0) {
        if (uVar2 == 0x400) {
          uVar1 = uVar1 | 0x100;
        }
        else if (uVar2 == 0x800) {
          uVar1 = uVar1 | 0x200;
        }
        else if (uVar2 == 0xc00) {
          uVar1 = uVar1 | 0x300;
        }
      }
      if ((param_1 & 0x300) == 0) {
        uVar1 = uVar1 | 0x20000;
      }
      else if ((param_1 & 0x300) == 0x200) {
        uVar1 = uVar1 | 0x10000;
      }
      if ((param_1 & 0x1000) != 0) {
        uVar1 = uVar1 | 0x40000;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
