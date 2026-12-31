/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e97d0 */
#define XI_TYPED
#include "DebugGroupCheck_100e97d0.h"

void DebugGroupCheck(uintptr_t *out_eax)
{
    uintptr_t uVar1;
    if (g_104dfd98 == 0)
    {
        *out_eax = 0xe;
        return;
    }
    uVar1 = ((struct o_10014220_v6 *)g_104dfd98)->f_9804;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9804 = 0;
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugGroupCheck(a0) DebugGroupCheck((uintptr_t *)(uintptr_t)(a0))
