/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093e30 */
#define XI_TYPED
#include "Acter_reset_message_list_10093e30.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_idle_100c33d0.h"

void Acter_reset_message_list(struct o_10093e30_0 *ecx, uintptr_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    g_104807fc = 0u;
    *out_eax = ((XI_AT(-4) XiAtelMess_XiAtelMess_list_singleton(out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (*out_eax));
    ecx = (struct o_10093e30_0 *)(uintptr_t)(*out_eax);
    edx = pnx_callee_edx;
    *out_eax = (XI_AT(-4) XiAtelMess_idle(ecx, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_reset_message_list(a0, a1, a2, a3) (XI_SP(a2) Acter_reset_message_list((struct o_10093e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
