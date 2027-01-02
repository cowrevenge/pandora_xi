/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d290 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step_1027d290.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(struct o_1027d290_0 *param_1, struct o_1027d1f0_v10 **param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *param_5, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    struct o_1027d1f0_v10 *t2;
    if (((int32_t)param_4) > 0)
    {
        eax = 0u;
    L_1027d2ae:;
        t1 = *(uint8_t *)(param_3 + eax);
        if (((uint8_t)t1) == 0u)
        {
            if (param_5[(int32_t)((uint32_t)eax)] == 1u)
            {
                goto L_1027d2ce;
            }
            edx = (uint32_t)(param_5[(int32_t)((uint32_t)eax)] - 1u);
            if (edx == 1u)
            {
                goto L_1027d2e6;
            }
            param_1->a_0[(int32_t)((uint32_t)eax)] = 0;
        }
        else
        {
            t2 = param_2[(int32_t)((uint32_t)eax)];
            param_1->a_0[(int32_t)((uint32_t)eax)] = t2;
        }
    L_1027d2ed:;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)param_4))
        {
            eax = (uint32_t)eax + 1u;
            goto L_1027d2ae;
        }
    }
    return;
L_1027d2ce:;
    param_1->a_0[(int32_t)((uint32_t)eax)] = 0;
    param_1->a_4[(int32_t)((uint32_t)eax)] = 0u;
    param_1->a_8[(int32_t)((uint32_t)eax)] = 0u;
    eax = (uint32_t)eax + 3u;
L_1027d2e6:;
    param_1->a_0[(int32_t)((uint32_t)eax)] = (struct o_1027d1f0_v10 *)(uintptr_t)0x3f800000u;
    goto L_1027d2ed;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(a0, a1, a2, a3, a4, a5) SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step((struct o_1027d290_0 *)(uintptr_t)(a0), (struct o_1027d1f0_v10 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
