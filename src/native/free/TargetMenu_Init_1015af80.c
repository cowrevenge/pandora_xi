/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015af80 */
#define XI_TYPED
#include "TargetMenu_Init_1015af80.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TargetMenu_ResetState_1015afa0.h"

void TargetMenu_Init(struct o_1015af80_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_10023290_v50 *)param_1);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_14cc = 0;
    (XI_AT(-8) TargetMenu_ResetState((struct o_1015afa0_0 *)param_1, 0u, out_edx));
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Init(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) TargetMenu_Init((struct o_1015af80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
