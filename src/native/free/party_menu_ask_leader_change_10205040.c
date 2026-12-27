/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_menu_ask_leader_change_10205040.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

void party_menu_ask_leader_change(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x106643a8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0) {
        (YkWndPartyLeader1_fn_10202d30(0x10205020u, param_1, 0, 1, 0, 0, 0u, (pnx_esp - 0x1cu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      }
      return;
/* COW_LIFTED END */
}
