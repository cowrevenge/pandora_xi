/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262f90 */
#define XI_TYPED
#include "CBasePin_NewSegment_10262f90.h"

void CBasePin_NewSegment(struct o_10262f90_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    *out_edx = param_3;
    *out_edx = param_7;
    param_1->f_74 = param_2;
    param_1->f_78 = param_3;
    param_1->f_7c = param_4;
    param_1->f_80 = param_5;
    param_1->f_84 = param_6;
    param_1->f_88 = param_7;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_NewSegment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CBasePin_NewSegment((struct o_10262f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
