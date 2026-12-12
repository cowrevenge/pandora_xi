/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028be30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOSaveByFormat_1028be30.h"

void sqmdIOSaveByFormat(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341296u);
      if (cVar1 == '\0') {
        cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341292u);
        if (cVar1 == '\0') {
          cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341288u);
          if (cVar1 == '\0') {
            cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341284u);
            if (cVar1 == '\0') {
              ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272341240u, 111u);
              ((uint32_t (*)(uint32_t))(uintptr_t)0x102858b0u)(272341216u);
              return;
            }
          }
          ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028c0e0u)(param_1, param_2);
          return;
        }
      }
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028bfa0u)(param_1, param_2);
      return;
/* COW_LIFTED END */
}
