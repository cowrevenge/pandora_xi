/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_SendCmd6IfRunning_10037a10.h"
#include "LobbyThread_SendCmd6_102463e0.h"

void LobbyThread_SendCmd6IfRunning(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0) {
        (LobbyThread_SendCmd6(0xffffffff, 0u, 0u, 0u), 0u);
      }
      return;
/* COW_LIFTED END */
}
