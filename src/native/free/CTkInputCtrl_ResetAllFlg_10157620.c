/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ResetAllFlg_10157620.h"
#include "CTkMenuMng_SetCurMCD_1015e850.h"

void CTkInputCtrl_ResetAllFlg(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint16_t *)((char *)(param_1) + 104u) = (uint16_t)(0);
;
      (CTkMenuMng_SetCurMCD(XI_CAST(unsigned char *, 274864184u), 0u, in_eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
