/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075240 */
#define XI_TYPED
#include "cmdf_COM_TARGNPC_wrapper_a_10075240.h"
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void cmdf_COM_TARGNPC_wrapper_a(struct o_10074a20_0 *param_1, struct o_100749d0_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = cmdf_COM_TARGNPC(0u, (struct o_100751b0_1 *)((struct o_10075220_6 *)(*out_ecx)), (uintptr_t)param_1, (*out_eax), (struct o_100751b0_1 *)((struct o_10075220_6 *)(*out_ecx)), out_edx, &pnx_callee_esi);
    *out_eax = (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a((struct o_10075020_0 *)((struct o_10075220_6 *)(*out_ecx)), (struct o_10074f80_2 *)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_TARGNPC_wrapper_a(a0, a1, a2, a3, a4, a5) cmdf_COM_TARGNPC_wrapper_a((struct o_10074a20_0 *)(uintptr_t)(a0), (struct o_100749d0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
