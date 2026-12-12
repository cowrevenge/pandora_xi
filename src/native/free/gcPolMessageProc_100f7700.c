/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolMessageProc_100f7700.h"

void gcPolMessageProc(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104df908u)) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      ((uint32_t (*)(void))(uintptr_t)0x100f1d20u)();
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
