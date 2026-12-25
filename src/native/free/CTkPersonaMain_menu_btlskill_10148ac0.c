/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CTkPersonaMain_menu_btlskill(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272046376u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272046356u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272046336u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272046316u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272046296u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272046276u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
