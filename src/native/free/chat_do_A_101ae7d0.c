/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae7d0 */
#define XI_TYPED
#include "chat_do_A_101ae7d0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void chat_do_A(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)(*out_ecx), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 2u, (uintptr_t)param_1, (uintptr_t)0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_do_A(a0, a1, a2, a3, a4) (XI_SP(a1) chat_do_A((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
