/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarBuyCtrl_SetBazarChar_101de060.h"
#include "menu_itemctrl_fn_100e0160_100e0160.h"

void YkWndBazarBuyCtrl_SetBazarChar(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)((short)param_3));
      menu_itemctrl_fn_100e0160(param_2, param_3, 0u, param_3, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
