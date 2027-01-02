/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294020 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_d_10294020.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_c_10294050.h"
#include "sqMemFree_10276110.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_d(struct o_10023290_v27 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_10023290_v27 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = in_edx;
    t1 = *param_1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) SqmoFrameChannel_in_file_sqmoFrameChannel_c((struct o_10199500_0 *)t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = (uint32_t)t3;
    (XI_AT(-24) sqMemFree((uintptr_t)(*param_1), (uintptr_t)(&g_103bb558), 0x53u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    *param_1 = 0;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_d(a0, a1, a2, a3, a4) (XI_SP(a1) SqmoFrameChannel_in_file_sqmoFrameChannel_d((struct o_10023290_v27 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
