/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009640 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009640_10009640.h"

void KO_MapLocation_fn_10009640(struct o_10009640_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    *out_eax = param_4;
    *out_edx = param_5;
    *(uint32_t *)((uintptr_t)param_1 + 0x164u) = (uint32_t)(param_2);
    *(uint32_t *)((uintptr_t)param_1 + 0x168u) = (uint32_t)(param_3);
    *(uint32_t *)((uintptr_t)param_1 + 0x16cu) = (uint32_t)(param_4);
    *(uint32_t *)((uintptr_t)param_1 + 0x170u) = (uint32_t)(param_5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009640(a0, a1, a2, a3, a4, a5, a6) KO_MapLocation_fn_10009640((struct o_10009640_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
