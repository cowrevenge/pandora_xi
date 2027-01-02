/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100293f0 */
#define XI_TYPED
#include "YyMcb_class_names_100293f0.h"
#include "YmExMcb_CreateMcb_10029450.h"

void YyMcb_class_names(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = *(&g_10456fac.f_108);
    ((XI_AT(-16) YmExMcb_CreateMcb((struct o_10029450_0 *)(*(&g_10456fac.f_108)), (uintptr_t)(&g_103514c8), param_1, *out_edx, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((XI_AT(-16) YmExMcb_CreateMcb((struct o_10029450_0 *)(*(&g_10456fac.f_110)), (uintptr_t)(&g_103514bc), param_1, *out_edx, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((XI_AT(-16) YmExMcb_CreateMcb((struct o_10029450_0 *)(*(&g_10456fac.f_118)), (uintptr_t)(&g_103514a4), param_1, *out_edx, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((XI_AT(-16) YmExMcb_CreateMcb((struct o_10029450_0 *)(*(&g_10456fac.a_11c[1])), (uintptr_t)(&g_103514b0), param_1, *out_edx, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((XI_AT(-16) YmExMcb_CreateMcb((struct o_10029450_0 *)g_104570d4, (uintptr_t)(&g_10351498), param_1, *out_edx, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YyMcb_class_names(a0, a1, a2, a3) (XI_SP(a1) YyMcb_class_names((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
