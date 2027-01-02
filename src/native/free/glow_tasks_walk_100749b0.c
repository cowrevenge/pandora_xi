/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749b0 */
#define XI_TYPED
#include "glow_tasks_walk_100749b0.h"
#include "YmTask_fn_10074f80_10074f80.h"

void glow_tasks_walk(uintptr_t param_1, uintptr_t param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = g_1047d140;
    *out_eax = (XI_AT(-12) YmTask_fn_10074f80(0u, (struct o_10074f80_1 *)(*out_ecx), (struct o_10074f80_2 *)param_1, (*out_eax), param_2, in_edi, in_esi, (struct o_10074f80_1 *)in_esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define glow_tasks_walk(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) glow_tasks_walk((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
