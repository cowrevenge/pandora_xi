/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba80 */
#define XI_TYPED
#include "XiZone_OpenIndoor_1018ba80.h"
#include "KO_fn_10178a20_10178a20.h"

void XiZone_OpenIndoor(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) KO_fn_10178a20(0u, (struct o_10178a20_1 *)g_10631f24, 1u, param_1, reg_edi, reg_esi, (struct o_10178a20_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_OpenIndoor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiZone_OpenIndoor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
