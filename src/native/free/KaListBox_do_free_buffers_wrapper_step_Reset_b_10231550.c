/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_do_free_buffers_wrapper_step_Reset_b_10231550.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "MenuPanels_Reset_10230410.h"

void KaListBox_do_free_buffers_wrapper_step_Reset_b(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10668edcu) = (uint32_t)(0x1e);
;
      *out_eax = (MenuPanels_Reset((in_esi + 112u)), 0u);
      *out_eax = (KaListBox_free_buffers(XI_CAST(unsigned char *, in_esi), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(0x10231590u);
;
      *out_eax = (KaMenuMagicSel_fn_10221900(0u, 0u, 1u, 1u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (KaListBox_SetListCnt(XI_CAST(unsigned char *, in_esi), 1u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
