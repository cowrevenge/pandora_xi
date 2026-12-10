/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_TestBit_10223390.h"

void MenuPanels_TestBit(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_1 != 0) {
        uVar1 = param_2 & 0x80000007;
        if ((int)uVar1 < 0) {
          uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
        }
        if (((uint8_t)(1 << ((uint8_t)uVar1 & 0x1f)) &
            xi_ld8(XI_PTR(unsigned char *, ((int)(param_2 + ((int)param_2 >> 0x1f & 7U)) >> 3) + param_1))) != 0) {
          *out_eax = (uint32_t)(1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
