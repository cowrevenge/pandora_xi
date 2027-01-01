/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaJob_OnKeyDown_inner_step_10148190.h"

void CTkPersonaJob_OnKeyDown_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 1;
      iVar1 = 1;
      do {
        if (((*(uint32_t *)((char *)(param_1) + 128u)) & 1 << ((uint8_t)iVar1 & 0x1f)) != 0) {
          if (iVar2 == param_2) {
            *out_eax = (uint32_t)(iVar1); return;
          }
          iVar2 = iVar2 + 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x18);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
