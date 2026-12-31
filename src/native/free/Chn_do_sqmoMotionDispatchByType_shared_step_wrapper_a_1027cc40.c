/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_a_1027cc40.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step_10285830.h"

void Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_3;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(0u, param_3, (*out_edx), (*out_edx), (*out_ecx), &pnx_callee_ecx, out_edx);
      (Chn_do_sqmoMotionDispatchByType_shared_step((uint32_t *)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u))), uVar1, param_3, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
