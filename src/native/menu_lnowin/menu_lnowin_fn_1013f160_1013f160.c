/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lnowin_fn_1013f160_1013f160.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void menu_lnowin_fn_1013f160(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10578214u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkLoot_destroy_notice_menu((*out_ecx), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272039744u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272039744u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
