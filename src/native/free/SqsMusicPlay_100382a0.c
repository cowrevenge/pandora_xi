/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100382a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsMusicPlay_100382a0.h"

void SqsMusicPlay(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0) {
        pnx_gcall(0x10246600u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2), 0u);
      }
      return;
/* COW_LIFTED END */
}
