/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100878b0 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_f_100878b0.h"

void recv_0x075_battlefield_inner_step_f(uintptr_t param_1)
{
    g_10480800 = param_1;
    if (param_1 == 0)
    {
        g_10480824.f_0_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x075_battlefield_inner_step_f(a0) recv_0x075_battlefield_inner_step_f((uintptr_t)(uintptr_t)(a0))
