/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_IsSystemState1_10245c00.h"
#include "task_wait_10039590.h"

void LobbyThread_IsSystemState1(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    task_wait(XI_CAST(unsigned char *, (*out_ecx)), 1u, 1u);
      return;
/* COW_LIFTED END */
}
