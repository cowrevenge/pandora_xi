/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5940 */
#define XI_TYPED
#include "gcUserMessageGet_100e5940.h"
#include "gcUserMessageReady_100e57c0.h"

void gcUserMessageGet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    char cVar1;
    if (g_104dfd98 != 0)
    {
        cVar1 = (XI_AT(-4) gcUserMessageReady(0u, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx));
        if (cVar1 != '\0')
        {
            *out_eax = (uintptr_t)((struct o_10014220_v6 *)g_104dfd98)->f_19dd0;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcUserMessageGet(a0, a1, a2, a3) (XI_SP(a0) gcUserMessageGet((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
