/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenu_destroy_own_window_1012c8e0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void CTkMenu_destroy_own_window(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u))), 1, in_eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
