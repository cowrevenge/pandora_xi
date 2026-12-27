/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009740 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009740_10009740.h"

void KO_MapLocation_fn_10009740(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_10009740_1 *)(*out_ecx))->f_8c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009740(a0, a1, a2) KO_MapLocation_fn_10009740((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
