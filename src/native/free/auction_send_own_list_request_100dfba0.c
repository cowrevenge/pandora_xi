/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfba0 */
#define XI_TYPED
#include "auction_send_own_list_request_100dfba0.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

/* not converted yet: auction_send_and_close_shared_step */
#ifdef XI_JUDGE32
#include "auction_send_and_close_shared_step_100dfa80.h"
#define auction_send_and_close_shared_step(a0) (auction_send_and_close_shared_step)((uint32_t)(uintptr_t)(a0))
#else
extern void auction_send_and_close_shared_step(uintptr_t);
#endif
void auction_send_own_list_request(uintptr_t param_1, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_100dfa40_v9 *iVar1;
    if (((-1) < (uint32_t)param_1) && ((uint32_t)param_1 < 8))
    {
        iVar1 = ((struct o_100dfa40_v9 *)send_0x04E_auc(13u, 0u, &pnx_callee_ecx));
        if (iVar1 != 0)
        {
            *out_eax = (auction_send_and_close_shared_step(in_ebx), 0u);
            iVar1->f_5 = (uint8_t)((char)param_1);
            *out_eax = ((XI_AT(-12) RecvClose((uintptr_t)iVar1, 0, &pnx_callee_ecx, out_edx)), 0u);
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef auction_send_and_close_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_send_own_list_request(a0, a1, a2, a3, a4, a5) (XI_SP(a2) auction_send_own_list_request((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
