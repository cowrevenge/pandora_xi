/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoEquipOpen_101ae800.h"
#include "CTkEquip_OpenEquip_10133130.h"
#include "player_can_use_item_gate_10097d50.h"

void FsShortcutManager_DoEquipOpen(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = player_can_use_item_gate();
      if (cVar1 == '\0') {
        (CTkEquip_OpenEquip(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, out_edx), 0u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
