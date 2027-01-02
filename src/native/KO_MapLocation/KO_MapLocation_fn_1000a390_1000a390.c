/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a390 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a390_1000a390.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"

void KO_MapLocation_fn_1000a390(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_2;
    t1 = (XI_AT(-28) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)self, param_2, param_3, param_4, 0u, 0u, param_1, param_1, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a390(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KO_MapLocation_fn_1000a390((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
