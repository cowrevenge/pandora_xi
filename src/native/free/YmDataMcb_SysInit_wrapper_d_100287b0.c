/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100287b0 */
#define XI_TYPED
#include "YmDataMcb_SysInit_wrapper_d_100287b0.h"
#include "YmDataMcb_SysInit_10028740.h"

void YmDataMcb_SysInit_wrapper_d(struct o_100287b0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    (YmDataMcb_SysInit((struct o_10028740_0 *)((struct o_100287b0_0 *)(*out_ecx)), (*out_eax), (struct o_10028740_v4 **)((&g_10456fac.f_108)), (struct o_10028740_v7 **)((&g_10456fac.f_10c))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDataMcb_SysInit_wrapper_d(a0, a1, a2, a3, a4) YmDataMcb_SysInit_wrapper_d((struct o_100287b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
