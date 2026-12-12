/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101039e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameTimeGet_101039e0.h"

void ntGameTimeGet(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(void))(uintptr_t)0x100dc130u)();
      *out_eax = (uint32_t)(iVar1 + (XI_GLOBAL(uint32_t, 0x104e0af8u))); return;
/* COW_LIFTED END */
}
