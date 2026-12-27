/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a390 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a390_1000a390.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"

void KO_MapLocation_fn_1000a390(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_4;
    *out_edx = param_3;
    ((XI_AT(-28) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)(*out_ecx), 0, 0, param_1, param_2, param_3, param_4, (uint32_t)(*out_edx), out_eax, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a390(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KO_MapLocation_fn_1000a390((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
