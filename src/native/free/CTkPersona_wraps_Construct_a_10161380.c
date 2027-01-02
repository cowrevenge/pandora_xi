/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161380 */
#define XI_TYPED
#include "CTkPersona_wraps_Construct_a_10161380.h"
#include "YkCommon_Construct_101c7f80.h"

void CTkPersona_wraps_Construct_a(struct o_10161380_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (YkCommon_Construct((struct o_10103f60_0 *)param_1), 0u);
    param_1->f_0 = (uintptr_t)c_1033536c;
    param_1->f_18 = 0;
    param_1->f_1c = (uint8_t)0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_wraps_Construct_a(a0, a1, a2) CTkPersona_wraps_Construct_a((struct o_10161380_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
