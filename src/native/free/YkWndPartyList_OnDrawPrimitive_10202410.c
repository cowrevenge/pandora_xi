/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_OnDrawPrimitive_10202410.h"
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"
#include "draw_string_101c9780.h"

void YkWndPartyList_OnDrawPrimitive(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10578214u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    sVar1 = (CTkLoot_GetCurLootSlotNo((*out_ecx), &pnx_callee_eax), 0u);
      if (sVar1 != -1) {
        (draw_string(param_1, param_2, 0x10385414u, 0x80806010, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
