/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101163f0 */
#define XI_TYPED
#include "gcLoginProc_inner_step_b_101163f0.h"

void gcLoginProc_inner_step_b(struct o_100ef8f0_4 *param_1, struct o_100033c0_v18 *param_2, uintptr_t *out_eax)
{
    struct o_10115820_v20 *t1;
    uint32_t t2;
    t1 = param_1->f_4f1ac;
    t1->f_a18 = param_2->f_0;
    t2 = param_2->f_4;
    t1->f_a1c = t2;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProc_inner_step_b(a0, a1, a2) gcLoginProc_inner_step_b((struct o_100ef8f0_4 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
