/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274d60 */
#define XI_TYPED
#include "PackVec4_10274d60.h"

void PackVec4(struct o_10274d60_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_3;
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    param_1->f_0 = param_2;
    param_1->f_c = param_5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PackVec4(a0, a1, a2, a3, a4, a5, a6) PackVec4((struct o_10274d60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
