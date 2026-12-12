/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101039c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameTimeSet_101039c0.h"

void ntGameTimeSet(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(void))(uintptr_t)0x100dc130u)();
      XI_GLOBAL(uint32_t, 0x104e0af8u) = (uint32_t)(param_1 - iVar1);
;
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
