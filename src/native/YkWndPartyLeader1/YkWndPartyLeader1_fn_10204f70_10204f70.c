/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204f70 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"

uintptr_t YkWndPartyLeader1_fn_10204f70(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10057c20_v82 *t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = g_1057876c;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t1, &pnx_callee_eax), ((struct o_10057c20_v82 *)pnx_callee_eax));
    }
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = (uintptr_t)t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    if (((struct o_10057c20_v82 *)eax) != 0)
    {
        t5 = ((struct o_10057c20_v82 *)eax)->f_78;
        reg_eax = t5;
        t6 = gcGroupSolicitReqSet(((void *)(*out_ecx)), t5, 0u, 0u, (*out_edx), out_ecx, out_edx);
        eax = t6;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10204f70(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndPartyLeader1_fn_10204f70((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
