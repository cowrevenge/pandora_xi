/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d49b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetEidMatrix_100d49b0.h"
#include "CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack_1002c570.h"

void CXiSkeletonActor_GetEidMatrix(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = param_2;
    t1 = CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack(XI_CAST(unsigned char *, param_1 + 0x674u), 0u, param_2, param_3, param_3, (pnx_sp0_src - 0x10u), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
