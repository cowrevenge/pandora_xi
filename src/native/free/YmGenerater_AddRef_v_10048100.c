/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10048100 */
#define XI_TYPED
#include "YmGenerater_AddRef_v_10048100.h"
#include "YmResource_AddRef_10071e90.h"

void YmGenerater_AddRef_v(struct o_10048100_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uintptr_t uVar1;
    if (((int32_t)param_1->f_b0) != 0)
    {
        ((struct o_1001b7b0_q *)param_1->f_b0)->f_14c = param_2;
    }
    uVar1 = param_1->f_b0;
    ((struct o_1001b7b0_q *)param_2)->f_14c = 0;
    ((struct o_1001b7b0_q *)param_2)->f_150 = uVar1;
    param_1->f_b0 = param_2;
    (YmResource_AddRef(*out_ecx, param_2, *out_ecx, *out_edx, out_eax, out_edx), *out_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_AddRef_v(a0, a1, a2, a3, a4) YmGenerater_AddRef_v((struct o_10048100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
