/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aea00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoCommandWithSE_101aea00.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"
#include "player_can_use_item_gate_10097d50.h"

void FsShortcutManager_DoCommandWithSE(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = player_can_use_item_gate();
      if (cVar1 == '\0') {
        (menu_abisortw_fn_10222b90(2u, 0u, 1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x10u), out_eax, out_edx), (*out_eax));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
