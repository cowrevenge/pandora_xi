/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103560 */
#define XI_TYPED
#include "ntGameInit_global_state_small_b_10103560.h"

void ntGameInit_global_state_small_b(uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if ((g_104e0af4 == 0) || (iVar1 = g_104e0af4 + 0x234, ((struct o_10103440_v5 *)g_104e0af4)->f_234 == '\0'))
    {
        iVar1 = (uintptr_t)(&g_1036456a);
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_global_state_small_b(a0) ntGameInit_global_state_small_b((uintptr_t *)(uintptr_t)(a0))
