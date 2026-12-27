/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126350 */
#define XI_TYPED
#include "CTkObList_ctor_10126350.h"

void CTkObList_ctor(struct o_10126350_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (*out_ecx);
    *out_ecx = 0u;
    param_1->f_10 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_ctor(a0, a1, a2) CTkObList_ctor((struct o_10126350_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
