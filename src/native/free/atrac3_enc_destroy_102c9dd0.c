/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9dd0 */
#define XI_TYPED
#include "atrac3_enc_destroy_102c9dd0.h"
#include "fn_10312eed_10312eed.h"

void atrac3_enc_destroy(struct o_102c9dd0_v2 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    struct o_102c9dd0_v2 *iVar1;
    iVar1 = *param_1;
    if (iVar1 != 0)
    {
        if (iVar1->f_24 != 0)
        {
            (XI_AT(-12) fn_10312eed((void *)(*out_ecx), iVar1->f_24, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        }
        (XI_AT(-12) fn_10312eed((void *)(*out_ecx), (uintptr_t)iVar1, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_destroy(a0, a1, a2, a3, a4) (XI_SP(a1) atrac3_enc_destroy((struct o_102c9dd0_v2 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
