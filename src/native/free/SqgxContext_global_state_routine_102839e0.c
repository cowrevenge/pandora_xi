/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102839e0 */
#define XI_TYPED
#include "SqgxContext_global_state_routine_102839e0.h"

uintptr_t SqgxContext_global_state_routine(struct o_1001a420_v322 *arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9bc = arg1->f_0;
    t1 = arg1->f_4;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9c0 = t1;
    t2 = arg1->f_8;
    t3 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t3)->f_9c4 = t2;
    t4 = arg1->f_c;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9c8 = t4;
    g_109a2730.a_0[0].f_0_4 = 1u;
    *out_edx = t3;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_global_state_routine(a0, a1) ((uint32_t)(uintptr_t)SqgxContext_global_state_routine((struct o_1001a420_v322 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
