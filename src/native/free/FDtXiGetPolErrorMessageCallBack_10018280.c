/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiGetPolErrorMessageCallBack_10018280.h"
#include "pol_error_message_show_ok_menu_100181d0.h"

void FDtXiGetPolErrorMessageCallBack(uint32_t param_1, uint32_t param_2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (pol_error_message_show_ok_menu(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_ecx), (*out_eax), in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      XI_GLOBAL(uint32_t, 0x10456d17u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
