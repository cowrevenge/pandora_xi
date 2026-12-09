/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ef60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keytops3_fn_1012ef60_1012ef60.h"

void menu_keytops3_fn_1012ef60(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    switch((*(uint16_t *)((char *)(param_1) + 436u))) {
      case 9:
      case 0x10:
        *(uint16_t *)((char *)(param_1) + 438u) = (uint16_t)(5);
;
        *(uint16_t *)((char *)(param_1) + 436u) = (uint16_t)(0x15);
;
        return;
      default:
        *(uint16_t *)((char *)(param_1) + 438u) = (uint16_t)(0x18);
;
        *(uint16_t *)((char *)(param_1) + 436u) = (uint16_t)(0x15);
;
    switchD_1012ef77_caseD_1a:
        return;
      case 0x15:
      case 0x16:
      case 0x17:
    uVar1 = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 438u)));
        *(uint16_t *)((char *)(param_1) + 438u) = (uint16_t)(0x18);
;
        *(uint16_t *)((char *)(param_1) + 436u) = (uint16_t)(uVar1);
;
        return;
      case 0x19:
        *(uint16_t *)((char *)(param_1) + 436u) = (uint16_t)(0x18);
;
        return;
      case 0x1a:
        goto switchD_1012ef77_caseD_1a;
      }
/* COW_LIFTED END */
}
