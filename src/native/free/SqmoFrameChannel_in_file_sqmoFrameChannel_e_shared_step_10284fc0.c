/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284fc0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

uintptr_t SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(struct o_10284fc0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t *eax;
    uint32_t ecx;
    uint32_t *t1;
    t1 = ((uint32_t *)(XI_AT(-12) SqgxVertexShaderRelease_forward_indirect(((void *)(*out_ecx)), (uint32_t)(*out_edx), (uintptr_t)param_1)));
    eax = t1;
    if (eax != 0)
    {
        if (((int32_t)param_1->f_1c) <= 0)
        {
            goto L_10284fea;
        }
        ecx = 0u;
    L_10284fdb:;
        eax[(int32_t)ecx] = 0u;
        if (((int32_t)(ecx + 1u)) < ((int32_t)param_1->f_1c))
        {
            ecx = ecx + 1u;
            goto L_10284fdb;
        }
    }
L_10284fea:;
    reg_esi = in_esi;
    return (uintptr_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step((struct o_10284fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
