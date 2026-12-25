/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_do_A_101ae7d0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void chat_do_A(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, (uint32_t)(uintptr_t)(param_1), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
