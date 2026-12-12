/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitCombine_100e3ef0.h"

void gcInitCombine(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100fc3b0u)(111u, 269369120u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100fc3b0u)(112u, 269369200u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
