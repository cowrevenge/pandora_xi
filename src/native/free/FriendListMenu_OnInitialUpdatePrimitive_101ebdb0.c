/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FriendListMenu_OnInitialUpdatePrimitive_101ebdb0.h"
#include "send_0x119_emote_list_wrapper_10099700.h"

void FriendListMenu_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (send_0x119_emote_list_wrapper(270685360u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
