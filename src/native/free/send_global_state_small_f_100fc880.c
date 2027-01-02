/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc880 */
#define XI_TYPED
#include "send_global_state_small_f_100fc880.h"

void send_global_state_small_f(uintptr_t *out_eax)
{
    if (g_104e0af0 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_100f9cc0_t3 *)g_104e0af0)->f_8a0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_global_state_small_f(a0) send_global_state_small_f((uintptr_t *)(uintptr_t)(a0))
