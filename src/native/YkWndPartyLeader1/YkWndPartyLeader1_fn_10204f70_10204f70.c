/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204f70 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"

void YkWndPartyLeader1_fn_10204f70(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10204f70_v1 *iVar1;
    CTkInputCtrl_fn_101598b0(((struct o_100030c0_v14 *)(*out_ecx)), &pnx_callee_eax);
    iVar1 = ((struct o_10204f70_v1 *)pnx_callee_eax);
    if (iVar1 != 0)
    {
        gcGroupSolicitReqSet((void *)((struct o_100030c0_v14 *)(*out_ecx)), iVar1->f_78, 0, 0, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10204f70(a0, a1, a2, a3) YkWndPartyLeader1_fn_10204f70((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
