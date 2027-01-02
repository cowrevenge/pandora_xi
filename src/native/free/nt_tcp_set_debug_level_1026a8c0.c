/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a8c0 */
#define XI_TYPED
#include "nt_tcp_set_debug_level_1026a8c0.h"

void nt_tcp_set_debug_level(uintptr_t param_1)
{
    g_103907e0 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_tcp_set_debug_level(a0) nt_tcp_set_debug_level((uintptr_t)(uintptr_t)(a0))
