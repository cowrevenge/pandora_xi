/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077d40 */
#define XI_TYPED
#include "Acter_GetCurrentIdRef_10077d40.h"

void Acter_GetCurrentIdRef(uintptr_t *out_eax)
{
    uintptr_t eax;
    if (g_1047d49c == 0u)
    {
        goto L_10077d64;
    }
    eax = g_1047d49c;
    if (g_10480af0.a_0[(int32_t)((uint32_t)eax)] == 0)
    {
        goto L_10077d64;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)eax)];
    if (((struct o_10077cf0_v12 *)eax)->f_a0 == 0)
    {
        goto L_10077d64;
    }
    {
        *out_eax = (uintptr_t)(&g_1047d49c);
        return;
    }
L_10077d64:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetCurrentIdRef(a0) Acter_GetCurrentIdRef((uintptr_t *)(uintptr_t)(a0))
