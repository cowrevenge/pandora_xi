/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"

void KaMenuEvitem_lock_list(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KaListBox_DisableDrawButton(XI_CAST(unsigned char *, param_1), (pnx_esp - 0x4u)), 0u);
      (KaListBox_DisableDrawScroll(XI_CAST(uint32_t *, in_esi), in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (144), (uint32_t)(3));
      return;
/* COW_LIFTED END */
}
