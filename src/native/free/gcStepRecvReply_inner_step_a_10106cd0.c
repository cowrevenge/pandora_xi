/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106cd0 */
#define XI_TYPED
#include "gcStepRecvReply_inner_step_a_10106cd0.h"

void gcStepRecvReply_inner_step_a(struct o_10106cd0_0 *param_1, uint32_t param_2, struct o_10106cd0_2 *param_3, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    if (param_3->a_0[0] < 0x14)
    {
        param_3->a_0[(int32_t)((uint32_t)((((uint32_t)param_3->a_0[0]) * 6) + 2))] = (uint16_t)param_1->f_0;
        puVar1 = (uintptr_t)(&param_1->p_a);
        *(uint32_t *)&param_3->a_8[(int32_t)((uint32_t)(((uint32_t)param_3->a_0[0]) * 6))] = param_1->f_2;
        *(uint32_t *)&param_3->a_0[(int32_t)((uint32_t)((param_3->a_0[0] + 1) * 6))] = param_1->f_6;
        if ((uint32_t)puVar1 <= param_2)
        {
            param_3->a_0[0] = (uint16_t)(param_3->a_0[0] + 1);
            *out_eax = puVar1;
            return;
        }
    }
    else
    {
        puVar1 = 0x0;
    }
    *out_eax = puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepRecvReply_inner_step_a(a0, a1, a2, a3) gcStepRecvReply_inner_step_a((struct o_10106cd0_0 *)(uintptr_t)(a0), (a1), (struct o_10106cd0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
