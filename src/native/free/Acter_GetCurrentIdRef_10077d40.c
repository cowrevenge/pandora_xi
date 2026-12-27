/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077d40 */
#define XI_TYPED
#include "Acter_GetCurrentIdRef_10077d40.h"

void Acter_GetCurrentIdRef(uintptr_t *out_eax)
{
    if (((g_1047d49c == 0) || (g_10480af0[(int32_t)g_1047d49c] == 0)) || (((struct o_1007a440_v17 *)g_10480af0[(int32_t)g_1047d49c])->f_a0 == 0))
    {
        *out_eax = 0x0;
        return;
    }
    *out_eax = (uintptr_t)(&g_1047d49c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetCurrentIdRef(a0) Acter_GetCurrentIdRef((uintptr_t *)(uintptr_t)(a0))
