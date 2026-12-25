/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_CloseLoot_1013f090.h"
#include "CTkLootMenu_CTkLootMenu_DestroyMenu_1013f3a0.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void CTkLoot_CloseLoot(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x1057821cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkLootMenu_CTkLootMenu_DestroyMenu((*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      *out_eax = (CTkLoot_destroy_notice_menu(in_esi, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 356u) = (uint32_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 350u) = (uint16_t)(0xffff);
;
      *out_eax = (uint32_t)(uintptr_t)((CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u))), 1, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u));
      return;
/* COW_LIFTED END */
}
