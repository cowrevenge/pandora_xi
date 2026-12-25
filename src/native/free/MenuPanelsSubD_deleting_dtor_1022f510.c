/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_deleting_dtor_1022f510.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "MenuPanelsSubD_deleting_dtor_reset_member_helper_10230400.h"
#include "operator_delete_10311bf0.h"

void MenuPanelsSubD_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (MenuPanelsSubD_deleting_dtor_reset_member_helper(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      *out_eax = (KaMenuMagicSel_dtor(XI_CAST(unsigned char *, in_esi), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_esi), 0u);
      if ((param_2 & 1) != 0) {
        *out_eax = operator_delete(in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
