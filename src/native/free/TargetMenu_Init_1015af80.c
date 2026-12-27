/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015af80 */
#define XI_TYPED
#include "TargetMenu_Init_1015af80.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TargetMenu_ResetState_1015afa0.h"

void TargetMenu_Init(struct o_1015af80_0 *param_1, struct o_1015af80_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (*out_ecx);
    *out_eax = (NetCellFont_ClearWords((struct o_10024900_v209 *)param_1), 0u);
    param_1->f_14cc = 0;
    *out_eax = ((XI_AT(-4) TargetMenu_ResetState((struct o_1015afa0_0 *)in_esi, 0u, &pnx_callee_edx)), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Init(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) TargetMenu_Init((struct o_1015af80_0 *)(uintptr_t)(a0), (struct o_1015af80_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
