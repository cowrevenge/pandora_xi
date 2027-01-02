/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202d30 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"
#include "Yk_SetMode_10202d80.h"

void YkWndPartyLeader1_fn_10202d30(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_6;
    *out_ecx = param_5;
    *out_edx = param_4;
    ((XI_AT(-32) Yk_SetMode(0u, param_3, param_4, param_5, param_6, param_1, 0u, param_2, param_6, in_esi, (struct o_1002c800_v1 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10202d30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YkWndPartyLeader1_fn_10202d30((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
