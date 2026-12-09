/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenu_switch_routine_10199500.h"

void FsWindowConfigMenu_switch_routine(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 0x12:
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(param_3);
;
        return;
      case 0xa4:
        *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(param_3);
;
        XI_GLOBAL(uint32_t, 0x1036c190u) = (uint32_t)((-(uint32_t)(param_3 != 0) & 0xffffffe7) + 0x19);
;
        break;
      case 0xb4:
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(param_3);
;
        return;
      case 0xb5:
        *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(param_3);
;
        return;
      }
      return;
/* COW_LIFTED END */
}
