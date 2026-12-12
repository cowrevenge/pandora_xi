/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoEquipOpen_101ae800.h"
#include "player_can_use_item_gate_10097d50.h"

void FsShortcutManager_DoEquipOpen(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = player_can_use_item_gate();
      if (cVar1 == '\0') {
        ((uint32_t (*)(void))(uintptr_t)0x10133130u)();
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
