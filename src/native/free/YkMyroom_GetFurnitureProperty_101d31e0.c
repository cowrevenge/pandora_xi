/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d31e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_GetFurnitureProperty_101d31e0.h"

void YkMyroom_GetFurnitureProperty(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (0xdff < param_2) {
        param_2 = param_2 + -0xc00;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)) + 0x30 + param_2 * 8)); return;
/* COW_LIFTED END */
}
