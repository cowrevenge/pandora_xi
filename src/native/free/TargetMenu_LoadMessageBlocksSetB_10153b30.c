/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadMessageBlocksSetB_10153b30.h"

void TargetMenu_LoadMessageBlocksSetB(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ff0u)(0, 0x3f);
      if (((cVar1 == '\0') || (cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ff0u)(8u, 48u), cVar1 == '\0')) ||
         (cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ff0u)(10u, 50u), cVar1 == '\0')) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
