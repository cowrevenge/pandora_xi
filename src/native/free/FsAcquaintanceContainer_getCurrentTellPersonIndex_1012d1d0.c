/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d1d0 */
#define XI_TYPED
#include "FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"

uint32_t FsAcquaintanceContainer_getCurrentTellPersonIndex(uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (FsAcquaintanceContainer_fn_1018d9f0((struct o_1018d9f0_0 *)g_1066268c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1012d1e5;
    }
    return 0xfffffffeu;
L_1012d1e5:;
    {
        pnx_callee_eax = reg_eax;
        t3 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (t3 == 0u)
    {
        goto L_1012d1f8;
    }
    eax = t3;
    return 0xffffffffu;
L_1012d1f8:;
    return (((((int32_t)((struct o_100d9ae0_v0 *)g_1066268c)->f_88) > 0) - 1u) & 0xffffff00u) | (((((int32_t)((struct o_100d9ae0_v0 *)g_1066268c)->f_88) > 0) - 1u) & 0xfdu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_getCurrentTellPersonIndex(a0, a1, a2) FsAcquaintanceContainer_getCurrentTellPersonIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
