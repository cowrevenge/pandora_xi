/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101978e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_ConfigCallback_101978e0.h"

void FsKeyboardConfigMenu_ConfigCallback(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 7:
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(param_3);
;
        return;
      case 8:
        *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(param_3);
;
        return;
      case 9:
        *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(param_3);
;
        return;
      case 10:
        *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(param_3);
;
        return;
      case 0x37:
        *(uint32_t *)((char *)(param_1) + 76u) = (uint32_t)(param_3);
;
        return;
      case 0x38:
        *(uint32_t *)((char *)(param_1) + 80u) = (uint32_t)(param_3);
;
        return;
      case 0x39:
        *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(param_3);
;
        return;
      case 0x9a:
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)((uint32_t)(param_3 == 0));
;
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))) + (5), (uint8_t)(param_3 != 0));
        return;
      case 0xca:
        XI_GLOBAL(uint32_t, 0x10666e74u) = (uint32_t)(param_3 == 1);
;
        *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(param_3);
;
      }
      return;
/* COW_LIFTED END */
}
