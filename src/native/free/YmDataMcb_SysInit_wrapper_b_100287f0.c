/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100287f0 */
#define XI_TYPED
#include "YmDataMcb_SysInit_wrapper_b_100287f0.h"
#include "YmDataMcb_SysInit_10028740.h"

void YmDataMcb_SysInit_wrapper_b(uint32_t param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YmDataMcb_SysInit((struct o_10028740_0 *)((struct o_100287b0_0 *)(*out_ecx)), in_eax, (struct o_10028740_v4 **)((&g_10456fac.f_118)), (struct o_10028740_v7 **)(((struct o_10028e90_v0 **)&g_10456fac.a_11c[0]))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDataMcb_SysInit_wrapper_b(a0, a1, a2, a3, a4) YmDataMcb_SysInit_wrapper_b((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
