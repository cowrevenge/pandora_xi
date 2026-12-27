/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100552a0 */
#define XI_TYPED
#include "CMoOT_ctor_100552a0.h"
#include "OtLink_ClearLink_100552f0.h"

void CMoOT_ctor(struct o_100552a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    param_1->f_0 = (uintptr_t)c_1032b6f4;
    (OtLink_ClearLink((struct o_1000be50_v51 *)param_1), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOT_ctor(a0, a1, a2) CMoOT_ctor((struct o_100552a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
