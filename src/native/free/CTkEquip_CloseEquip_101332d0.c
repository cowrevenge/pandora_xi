/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101332d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CloseEquip_101332d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"

void CTkEquip_CloseEquip(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x10663740u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = YkWndItem_Close(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272037656u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272037912u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uintptr_t)((CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u))), 1, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u));
      return;
/* COW_LIFTED END */
}
