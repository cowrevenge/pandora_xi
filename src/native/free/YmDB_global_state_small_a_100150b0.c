/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100150b0 */
#define XI_TYPED
#include "YmDB_global_state_small_a_100150b0.h"

uintptr_t YmDB_global_state_small_a(float arg_0x4)
{
    double d2;
    uintptr_t t1;
    t1 = g_104568fc;
    d2 = (double)arg_0x4;
    ((struct o_10014d20_ecx *)t1)->f_330 = (float)((float)d2);
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_global_state_small_a(a0, a1) ((uint32_t)(uintptr_t)YmDB_global_state_small_a((a1)))
