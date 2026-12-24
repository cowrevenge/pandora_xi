/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_SendCmd6IfRunning_10037a10.h"
#include "LobbyThread_SendCmd6_102463e0.h"

void LobbyThread_SendCmd6IfRunning(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0) {
        (LobbyThread_SendCmd6(0xffffffff, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
