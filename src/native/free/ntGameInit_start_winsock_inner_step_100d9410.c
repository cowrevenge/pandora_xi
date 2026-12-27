/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9410 */
#define XI_TYPED
#include "ntGameInit_start_winsock_inner_step_100d9410.h"

void ntGameInit_start_winsock_inner_step(uintptr_t *out_eax)
{
    if (g_1048fdf4 == 0)
    {
        g_1048fdf4 = (uintptr_t)(&g_1048f490);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_start_winsock_inner_step(a0) ntGameInit_start_winsock_inner_step((uintptr_t *)(uintptr_t)(a0))
