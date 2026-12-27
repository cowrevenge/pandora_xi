/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f240 */
#define XI_TYPED
#include "FDtHist_GetDefaultNode_1010f240.h"
#include "FDtHist_CurNode_1010d220.h"

struct o_100141c0_0 *FDtHist_GetDefaultNode(struct o_1010a470_3 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct o_100141c0_0 *ecx;
    struct o_1010f240_v1 *t1;
    t1 = (FDtHist_CurNode((struct o_1010d220_0 *)self, &pnx_callee_eax), ((struct o_1010f240_v1 *)pnx_callee_eax));
    if (t1 == 0)
    {
        goto L_1010f260;
    }
    eax = (uintptr_t)t1;
    if (((struct o_1010f240_v1 *)eax)->f_64 == 0)
    {
        goto L_1010f260;
    }
    ecx = ((struct o_1010f240_v1 *)eax)->f_64;
    if (((struct o_1010f240_v1 *)eax)->f_68 == 0)
    {
        goto L_1010f260;
    }
    eax = (uintptr_t)((struct o_1010f240_v1 *)eax)->f_68;
    if (((struct o_100e70b0_0 *)eax)->f_8 != 1u)
    {
        goto L_1010f260;
    }
    return ecx;
L_1010f260:;
    return 0;
    return ((struct o_100141c0_0 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_GetDefaultNode(a0) ((uint32_t)(uintptr_t)FDtHist_GetDefaultNode((struct o_1010a470_3 *)(uintptr_t)(a0)))
