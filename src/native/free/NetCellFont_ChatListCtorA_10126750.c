/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126750 */
#define XI_TYPED
#include "NetCellFont_ChatListCtorA_10126750.h"
#include "CTkEventCtrl_ctor_10126790.h"

void NetCellFont_ChatListCtorA(struct o_10126750_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-12) CTkEventCtrl_ctor((struct o_10126790_0 *)param_1, param_2, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ChatListCtorA(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) NetCellFont_ChatListCtorA((struct o_10126750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
