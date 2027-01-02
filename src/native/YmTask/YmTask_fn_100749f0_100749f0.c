/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749f0 */
#define XI_TYPED
#include "YmTask_fn_100749f0_100749f0.h"
#include "YmTask_fn_100750b0_100750b0.h"

void YmTask_fn_100749f0(struct o_100749d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_1047d140;
    *out_eax = (XI_AT(-8) YmTask_fn_100750b0((struct o_100750b0_0 *)(*out_ecx), (struct o_10074f80_2 *)param_1, 0u, (*out_edx), 0u, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100749f0(a0, a1, a2, a3, a4) (XI_SP(a1) YmTask_fn_100749f0((struct o_100749d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
