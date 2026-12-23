/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwWarnMenu_OnKeyDown_1023c460.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void CIwWarnMenu_OnKeyDown(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) != 1) && (param_2 == 5)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(1));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(1));
        (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
