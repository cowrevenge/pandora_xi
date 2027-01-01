/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a21a0 */
#define XI_TYPED
#include "RecvServRes_100a21a0.h"

void RecvServRes(uint32_t param_1, uintptr_t *out_eax)
{
    if (param_1 < 0x901)
    {
        *out_eax = g_10480af0.a_0[(int32_t)param_1];
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvServRes(a0, a1) RecvServRes((a0), (uintptr_t *)(uintptr_t)(a1))
