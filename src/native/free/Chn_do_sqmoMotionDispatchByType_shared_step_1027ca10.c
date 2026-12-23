/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ca10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"

void Chn_do_sqmoMotionDispatchByType_shared_step(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)));
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0);
;
      (sqskBone_do_SetIdentity_a_wrapper(XI_CAST(unsigned char *, (*out_ecx)), in_esi, in_eax, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
