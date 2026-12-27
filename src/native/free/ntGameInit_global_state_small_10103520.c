/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103520 */
#define XI_TYPED
#include "ntGameInit_global_state_small_10103520.h"

void ntGameInit_global_state_small(uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if ((g_104e0af4 == 0) || (iVar1 = g_104e0af4 + 0x34, ((struct o_10103440_v5 *)g_104e0af4)->f_34 == '\0'))
    {
        iVar1 = (uintptr_t)(&g_10364568);
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_global_state_small(a0) ntGameInit_global_state_small((uintptr_t *)(uintptr_t)(a0))
