/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106cd0 */
#define XI_TYPED
#include "gcStepRecvReply_inner_step_a_10106cd0.h"

void gcStepRecvReply_inner_step_a(struct o_10106c80_1 *param_1, uintptr_t param_2, struct o_10106cd0_2 *param_3, uintptr_t *out_eax)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_3->f_0_2 >= 0x14u)
    {
        goto L_10106d25;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | param_3->f_0_2;
    param_3->a_4[(uint16_t)((uint32_t)eax)].f_0 = (uint16_t)param_1->f_0;
    t1 = param_1->f_2;
    param_3->a_4[param_3->f_0_2].f_4 = t1;
    t2 = param_1->f_6;
    param_3->a_4[param_3->f_0_2].f_8 = t2;
    if ((uintptr_t)(&param_1->p_a) > param_2)
    {
        eax = (uintptr_t)(&param_1->p_a);
        goto L_10106d27;
    }
    t3 = param_3->f_0_2;
    param_3->f_0_2 = (uint16_t)((uint16_t)(t3 + 1u));
    {
        *out_eax = (uintptr_t)(&param_1->p_a);
        return;
    }
L_10106d25:;
    eax = 0u;
L_10106d27:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepRecvReply_inner_step_a(a0, a1, a2, a3) gcStepRecvReply_inner_step_a((struct o_10106c80_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10106cd0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
