/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenu_WindowConfigMenuCallback_10199cb0.h"

void FsWindowConfigMenu_WindowConfigMenuCallback(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 0xe:
      case 0xb6:
        *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(param_3);
;
        return;
      case 0xf:
      case 0xb7:
        *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(param_3);
;
        return;
      case 0x10:
      case 0xb8:
        *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(param_3);
;
        break;
      case 0x11:
      case 0xc6:
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_3 + -3);
;
        return;
      case 0x9c:
      case 0xc5:
        *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(param_3);
;
        return;
      }
      return;
/* COW_LIFTED END */
}
