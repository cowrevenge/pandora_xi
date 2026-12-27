/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df950 */
#define XI_TYPED
#include "send_do_send_0x04E_auc_100df950.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

void send_do_send_0x04E_auc(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)send_0x04E_auc((uint32_t)(*out_eax), 0u, &pnx_callee_ecx);
    if (iVar1 == 0)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = ((XI_AT(-12) RecvClose(iVar1, 0, &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_send_0x04E_auc(a0, a1, a2, a3, a4) (XI_SP(a1) send_do_send_0x04E_auc((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
