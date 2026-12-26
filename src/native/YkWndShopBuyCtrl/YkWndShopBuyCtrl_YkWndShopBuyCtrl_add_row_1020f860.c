/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "RecvShopSell_100f8ad0.h"
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level_1020f8a0.h"

void YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = (RecvShopSell((*out_eax), in_ebx, in_edi, param_2, out_eax, &pnx_callee_ecx), (*out_eax));
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      uVar2 = YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(0u, 0u, in_ebx, in_edi, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), in_edi, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
