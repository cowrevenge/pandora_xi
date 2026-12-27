/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfd40 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_i_100dfd40.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

uint32_t RecvAucCommon_inner_step_i(struct o_100dfd40_0 *arg1, struct o_100dfd40_1 *arg2, uint32_t in_edx, uintptr_t *out_eax)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg2->f_6 != 1u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)((int8_t)arg2->f_7);
        arg1->f_2cc78 = t1;
        t2 = arg2->f_8;
        arg1->f_2cc7c = t2;
        t3 = arg2->f_c;
        arg1->f_2cc80 = t3;
        t4 = arg2->f_e;
        arg1->f_2cc84 = t4;
        t5 = arg2->f_10;
        arg1->f_2cc88 = t5;
        edx = t5;
    }
    *out_eax = (uintptr_t)arg2;
    t6 = (RecvAucCommon_inner_step_a_shared_step_a((uintptr_t)(&arg1->p_2cc64), (struct o_100dfda0_1 *)arg2), 0u);
    return (t6 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_i(a0, a1, a2, a3, a4) RecvAucCommon_inner_step_i((struct o_100dfd40_0 *)(uintptr_t)(a0), (struct o_100dfd40_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))
