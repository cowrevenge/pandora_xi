/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_YkWndShop_DispFilter_10210470.h"
#include "Font_DrawStringDefault_10129ee0.h"
#include "mojishadow_10129f00.h"

void YkWndShop_YkWndShop_DispFilter(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (Font_DrawStringDefault(in_esi, 0u, 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (mojishadow((short)param_1 - iVar1, (short)param_2 + 2, param_3, 0, param_4, (pnx_esp - 0x18u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
