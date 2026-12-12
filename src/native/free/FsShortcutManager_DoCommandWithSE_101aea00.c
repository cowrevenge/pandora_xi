/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aea00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoCommandWithSE_101aea00.h"
#include "player_can_use_item_gate_10097d50.h"

void FsShortcutManager_DoCommandWithSE(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = player_can_use_item_gate();
      if (cVar1 == '\0') {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10222b90u)(2u, 0u, 1u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
