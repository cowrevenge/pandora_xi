/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step_10160f30.h"

void CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t pcVar2;
    if ((-1 < param_2) && (param_2 < 0x60)) {
        iVar1 = 0;
        pcVar2 = (uint32_t)(param_1 + 0x1a0);
        do {
          if ((xi_ld8(XI_PTR(unsigned char *, pcVar2) + (-1)) == param_2) && (xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) != '\0')) {
            *out_eax = (uint32_t)(param_1 + 0x19c + iVar1 * 0xc); return;
          }
          iVar1 = iVar1 + 1;
          pcVar2 = pcVar2 + 0xc;
        } while (iVar1 < 0x60);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
