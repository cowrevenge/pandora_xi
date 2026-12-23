/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ca40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_do_SetIdentity_wrapper_wrapper_1027ca40.h"
#include "sqskBone_do_SetIdentity_wrapper_1027cab0.h"

void sqskBone_do_SetIdentity_wrapper_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
      (sqskBone_do_SetIdentity_wrapper(XI_CAST(unsigned char *, (*out_ecx)), in_esi, in_eax, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
