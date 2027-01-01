/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a800 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a800_1000a800.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"

void KO_MapLocation_fn_1000a800(struct o_100035b0_v27 **param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_10009e20_0 *in0_ecx = ((struct o_10009e20_0 *)(*out_ecx));
    struct o_10009e20_0 *self = in0_ecx;
    uintptr_t eax;
    uintptr_t t1;
    *out_eax = (uintptr_t)param_1;
    t1 = (XI_AT(-16) KO_MapLocation_fn_10009e20(self, param_1, param_2, param_3, &pnx_callee_eax, out_edx));
    eax = t1;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a800(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) KO_MapLocation_fn_1000a800((struct o_100035b0_v27 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
