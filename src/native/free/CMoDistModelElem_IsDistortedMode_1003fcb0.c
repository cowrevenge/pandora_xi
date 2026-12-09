/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fcb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDistModelElem_IsDistortedMode_1003fcb0.h"

void CMoDistModelElem_IsDistortedMode(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    uint8_t bVar2;
    uVar1 = 0;
      if ((((*(uint8_t *)((char *)(param_1) + 52u)) == '\0') && (bVar2 = (*(uint8_t *)((char *)(param_1) + 48u)) & 0xf, 4 < bVar2))
         && (bVar2 < 8)) {
        uVar1 = 1;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
