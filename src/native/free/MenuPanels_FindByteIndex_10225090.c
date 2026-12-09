/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_FindByteIndex_10225090.h"

void MenuPanels_FindByteIndex(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t pbVar2;
    iVar1 = 0;
      pbVar2 = (uint32_t)(param_1 + 3);
      do {
        if (xi_ld8(XI_PTR(unsigned char *, pbVar2) + (0)) == param_2) {
          *out_eax = (uint32_t)(iVar1); return;
        }
        iVar1 = iVar1 + 1;
        pbVar2 = pbVar2 + 8;
      } while (iVar1 < 0x1f);
      *out_eax = (uint32_t)(0xff); return;
/* COW_LIFTED END */
}
