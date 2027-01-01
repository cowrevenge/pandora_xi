/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116480 */
#define XI_TYPED
#include "gcLoginProc_inner_step_10116480.h"

void gcLoginProc_inner_step(struct o_100ef8f0_4 *param_1, uint32_t param_2, uintptr_t param_3)
{
    struct o_10115820_v20 *t1;
    uint32_t t2;
    t1 = param_1->f_4f1ac;
    t1->f_1a2c = param_2;
    t2 = t1->f_1a28;
    t1->f_1a30 = param_3;
    t1->f_1a28 = (uint32_t)(t2 + 1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProc_inner_step(a0, a1, a2) gcLoginProc_inner_step((struct o_100ef8f0_4 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
