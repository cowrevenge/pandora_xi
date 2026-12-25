/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_a_1022a260.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "send_0x115_currencies_2_wrapper_10099630.h"

void KaMenuEvitem_KaMenuEvitem_do_InitRect_a(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (KaMenuMagicSel_fn_10221900(0, 0, 0, 8, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (KaListBox_SetListCnt(XI_CAST(unsigned char *, param_1), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (138), (uint8_t)(0));
      *out_eax = (send_0x115_currencies_2_wrapper(270704784u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (140), (uint8_t)(0x1e));
      return;
/* COW_LIFTED END */
}
