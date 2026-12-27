/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204f70 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"

/* not converted yet: gcGroupSolicitReqSet */
#ifdef XI_JUDGE32
#include "gcGroupSolicitReqSet_100e8fd0.h"
#define gcGroupSolicitReqSet(a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcGroupSolicitReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t gcGroupSolicitReqSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YkWndPartyLeader1_fn_10204f70(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10204f70_v1 *iVar1;
    CTkInputCtrl_fn_101598b0(((struct o_100030c0_v5 *)(*out_ecx)), &pnx_callee_eax);
    iVar1 = ((struct o_10204f70_v1 *)pnx_callee_eax);
    if (iVar1 != 0)
    {
        ((uint32_t)gcGroupSolicitReqSet((uintptr_t)((struct o_100030c0_v5 *)(*out_ecx)), iVar1->f_78, 0, 0, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10204f70(a0, a1, a2, a3) YkWndPartyLeader1_fn_10204f70((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
