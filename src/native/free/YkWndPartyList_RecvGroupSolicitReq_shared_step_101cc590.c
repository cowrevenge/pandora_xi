/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc590 */
#define XI_TYPED
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"

void YkWndPartyList_RecvGroupSolicitReq_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 1:
            ;
        case 3:
            ;
        case 5:
            ;
        case 8:
            *out_eax = 0;
            return;
        case 2:
            ;
        case 4:
            ;
        case 6:
            ;
        case 7:
            *out_eax = 1;
            return;
        default:
            *out_eax = 2;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_RecvGroupSolicitReq_shared_step(a0, a1) YkWndPartyList_RecvGroupSolicitReq_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
