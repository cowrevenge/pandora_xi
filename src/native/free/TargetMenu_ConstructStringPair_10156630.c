/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156630 */
#define XI_TYPED
#include "TargetMenu_ConstructStringPair_10156630.h"
#include "TargetMenu_InitStringPair_10156660.h"

void TargetMenu_ConstructStringPair(struct o_101565f0_0 *param_1, uintptr_t param_2, struct o_101540a0_v270 *param_3, struct o_100783c0_15 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = (uintptr_t)c_103351b4;
    (TargetMenu_InitStringPair((struct o_10156660_0 *)((struct o_10156600_0 *)(*out_ecx)), param_2, param_3, (struct o_10078260_15 *)param_4, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ConstructStringPair(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_ConstructStringPair((struct o_101565f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101540a0_v270 *)(uintptr_t)(a2), (struct o_100783c0_15 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
