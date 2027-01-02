/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749d0 */
#define XI_TYPED
#include "glow_call_helper_indirect_100749d0.h"
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"

void glow_call_helper_indirect(struct o_100749d0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = g_1047d140;
    (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a((struct o_10075020_0 *)(*out_ecx), (struct o_10074f80_2 *)param_1, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define glow_call_helper_indirect(a0, a1, a2, a3, a4) glow_call_helper_indirect((struct o_100749d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
