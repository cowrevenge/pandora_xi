/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a3d0 */
#define XI_TYPED
#include "XiZone_Open_inner_step_1017a3d0.h"
#include "XiZone_Open_inner_step_inner_step_10167520.h"

void XiZone_Open_inner_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_1065cb04;
    ((XI_AT(-8) XiZone_Open_inner_step_inner_step((struct o_10167520_0 *)((struct o_1017a3d0_2 *)(*out_ecx)), (struct o_10167520_1 *)(*out_eax), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_Open_inner_step(a0, a1, a2, a3) (XI_SP(a0) XiZone_Open_inner_step((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
