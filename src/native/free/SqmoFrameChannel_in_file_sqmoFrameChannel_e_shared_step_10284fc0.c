/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284fc0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(struct o_10113a70_t3 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t *iVar1;
    uint32_t iVar2;
    iVar1 = ((XI_AT(-12) SqgxVertexShaderRelease_forward_indirect(((void *)(*out_ecx)), (uintptr_t)param_1, (uintptr_t)param_1)), (uint32_t *)0);
    if ((iVar1 != 0) && (iVar2 = 0, ((int32_t)0) < ((int32_t)((int32_t)param_1->f_1c))))
    {
        do
        {
            iVar1[(int32_t)iVar2] = 0;
            iVar2 = iVar2 + 1;
        }
        while (((int32_t)iVar2) < ((int32_t)((int32_t)param_1->f_1c)));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step((struct o_10113a70_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
