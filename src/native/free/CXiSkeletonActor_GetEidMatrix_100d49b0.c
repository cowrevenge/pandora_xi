/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d49b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetEidMatrix_100d49b0.h"
#include "CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack_1002c570.h"

void CXiSkeletonActor_GetEidMatrix(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack(XI_CAST(unsigned char *, (param_1 + 1652u)), 0u, (*out_edx), in_eax, param_3, (pnx_esp - 0x10u), &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
