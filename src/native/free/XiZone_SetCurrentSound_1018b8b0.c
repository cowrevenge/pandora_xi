/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b8b0 */
#define XI_TYPED
#include "XiZone_SetCurrentSound_1018b8b0.h"
#include "YmSoundElem_SetZoneSound_10036170.h"

void XiZone_SetCurrentSound(uintptr_t param_1, struct o_10023290_v27 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = (uintptr_t)param_2;
    ((XI_AT(-8) YmSoundElem_SetZoneSound((struct o_1000b460_v72 *)((struct o_10023290_v27 *)(*out_eax)), (uintptr_t)param_2, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetCurrentSound(a0, a1, a2, a3, a4) (XI_SP(a2) XiZone_SetCurrentSound((uintptr_t)(uintptr_t)(a0), (struct o_10023290_v27 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
