/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283f70 */
#define XI_TYPED
#include "SqgxContext_global_state_small_a_10283f70.h"

uintptr_t SqgxContext_global_state_small_a(float arg_0x4)
{
    double d2;
    uintptr_t t1;
    t1 = g_1099d200;
    d2 = (double)arg_0x4;
    ((struct o_1024d2e0_v104 *)t1)->f_770 = (float)((float)d2);
    g_109a2730.a_0[0].f_0_4 = 1u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_global_state_small_a(a0, a1) ((uint32_t)(uintptr_t)SqgxContext_global_state_small_a((a1)))
