/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102211b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_ClearHelpMes_102211b0.h"

void KaHelpMes_ClearHelpMes(uint32_t param_1, uint32_t param_2, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    char cVar2;
    uint32_t uVar3;
    uint32_t pcVar4;
    pcVar1 = (uint32_t)(param_2 * 0xcb + param_1 + 0x74);
      uVar3 = 0xffffffff;
      pcVar4 = pcVar1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar2 = xi_ld8(XI_PTR(unsigned char *, pcVar4) + (0));
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (0 < (int)(~uVar3 - 1)) {
        xi_st8(XI_PTR(unsigned char *, pcVar1) + (0), (uint8_t)('\0'));
        ((uint32_t (*)(void))(uintptr_t)0x10221680u)();
      }
      return;
/* COW_LIFTED END */
}
