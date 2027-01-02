/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e1a0 */
#define XI_TYPED
#include "DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater_wrapper_1005e1a0.h"
#include "Generator_StopGenerators_10053a00.h"

void DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater_wrapper(uint32_t pnx_entry, struct o_100575a0_v1136 *self, struct o_100531d0_v159 *arg1, uintptr_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    switch (pnx_entry)
    {
        case 1:
            goto E_1005e1ba;
        default:
            break;
    }
E_1005e1a0:;
    (XI_AT(-20) Generator_StopGenerators((uintptr_t)self, 0u, (uintptr_t)arg1, arg2, 1u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
E_1005e1ba:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater_wrapper(a0, a1, a2, a3, a4) (XI_SP(a4) DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater_wrapper(((a0) == 0x1005e1bau ? 1u : 0u), (struct o_100575a0_v1136 *)(uintptr_t)(a1), (struct o_100531d0_v159 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
