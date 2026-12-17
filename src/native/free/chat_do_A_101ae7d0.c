/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_do_A_101ae7d0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void chat_do_A(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, in_ecx), 0u, in_edx, 0u, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)(param_1, 0);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
