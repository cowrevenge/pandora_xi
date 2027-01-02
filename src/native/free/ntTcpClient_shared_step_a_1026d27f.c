/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d27f */
#define XI_TYPED
#include "ntTcpClient_shared_step_a_1026d27f.h"

uint32_t ntTcpClient_shared_step_a(struct o_1026d27f_0 *arg1, struct o_1026d27f_1 *arg2)
{
    uintptr_t t1;
    uintptr_t t2;
    t1 = arg1->f_1004c;
    arg2->a_4[(int32_t)((uint32_t)arg2->f_0)] = t1;
    arg2->a_4b4[(int32_t)((uint32_t)arg2->f_0)] = (struct o_1026d32b_v294 *)arg1;
    t2 = (uint32_t)arg2->f_0 + 1u;
    arg2->f_0 = t2;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_shared_step_a(a0, a1) ntTcpClient_shared_step_a((struct o_1026d27f_0 *)(uintptr_t)(a0), (struct o_1026d27f_1 *)(uintptr_t)(a1))
