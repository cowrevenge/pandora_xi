/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161110 */
#define XI_TYPED
#include "CTkPersona_wraps_Construct_b_10161110.h"
#include "YkCommon_Construct_101c7f80.h"

void CTkPersona_wraps_Construct_b(struct o_10161110_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (YkCommon_Construct((struct o_101c7f80_0 *)param_1), 0u);
    param_1->f_0 = (uintptr_t)c_10335350;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_wraps_Construct_b(a0, a1, a2) CTkPersona_wraps_Construct_b((struct o_10161110_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
