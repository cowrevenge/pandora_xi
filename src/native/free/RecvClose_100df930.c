/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df930 */
#define XI_TYPED
#include "RecvClose_100df930.h"

void RecvClose(uintptr_t param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (param_1 != 0)
    {
        XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x7u, (uintptr_t)param_1, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 3u, (uintptr_t)param_1, (uintptr_t)0x3cu, (uintptr_t)param_2);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvClose(a0, a1, a2, a3, a4) (XI_SP(a2) RecvClose((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
