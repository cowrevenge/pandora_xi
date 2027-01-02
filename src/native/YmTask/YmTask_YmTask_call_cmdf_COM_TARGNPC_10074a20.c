/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a20 */
#define XI_TYPED
#include "YmTask_YmTask_call_cmdf_COM_TARGNPC_10074a20.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uintptr_t YmTask_YmTask_call_cmdf_COM_TARGNPC(struct o_10074a20_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_1047d140;
    return cmdf_COM_TARGNPC(0u, (struct o_100751b0_1 *)(*out_ecx), (uintptr_t)param_1, in_eax, (struct o_100751b0_1 *)(*out_ecx), out_edx, &pnx_callee_esi);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_call_cmdf_COM_TARGNPC(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmTask_YmTask_call_cmdf_COM_TARGNPC((struct o_10074a20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
