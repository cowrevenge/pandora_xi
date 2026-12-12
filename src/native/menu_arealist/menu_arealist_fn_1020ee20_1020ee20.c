/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ee20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_fn_1020ee20_1020ee20.h"

void menu_arealist_fn_1020ee20(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((int8_t)(*(uint8_t *)((char *)(param_1) + 108u)) == '\x01') || ((int8_t)(*(uint8_t *)((char *)(param_1) + 108u)) == '\x02')) &&
         (((int16_t)((int16_t)(*(uint16_t *)((char *)(param_1) + 32u))) < (int16_t)(1)))) {
        ((uint32_t (*)(void))(uintptr_t)0x1020eed0u)();
        *(uint8_t *)((char *)(param_1) + 109u) = (uint8_t)(0);
;
        *(uint8_t *)((char *)(param_1) + 108u) = (uint8_t)(0);
;
        return;
      }
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272128868u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
