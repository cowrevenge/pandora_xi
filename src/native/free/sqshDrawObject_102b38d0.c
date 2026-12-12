/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b38d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDrawObject_102b38d0.h"

void sqshDrawObject(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272366984u, 892u);        ;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x102858b0u)(272367084u);
        return;
      }
      if ((param_2 < 0) || ((1 < param_2 && (param_2 != 4)))) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272366984u, 897u);        ;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x102858b0u)(272367056u);
        return;
      }
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102b7bb0u)(param_1, param_2, 1);
      return;
/* COW_LIFTED END */
}
