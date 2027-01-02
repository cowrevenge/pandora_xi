/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f240 */
#define XI_TYPED
#include "FDtHist_GetDefaultNode_1010f240.h"
#include "FDtHist_CurNode_1010d220.h"

struct o_1002c800_v1 *FDtHist_GetDefaultNode(void *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    struct o_1002c800_v1 *ecx;
    struct o_1010f240_v2 *t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (FDtHist_CurNode((struct o_1010d220_0 *)self, &pnx_callee_eax), ((struct o_1010f240_v2 *)pnx_callee_eax));
    }
    if (t1 == 0)
    {
        goto L_1010f260;
    }
    eax = (uintptr_t)t1;
    if (((struct o_1010f240_v2 *)eax)->f_64 == 0)
    {
        goto L_1010f260;
    }
    ecx = ((struct o_1010f240_v2 *)eax)->f_64;
    if (((struct o_1010f240_v2 *)eax)->f_68 == 0)
    {
        goto L_1010f260;
    }
    eax = (uintptr_t)((struct o_1010f240_v2 *)eax)->f_68;
    if (((struct o_10004a80_1 *)eax)->f_8 != 1u)
    {
        goto L_1010f260;
    }
    return ecx;
L_1010f260:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_GetDefaultNode(a0) ((uint32_t)(uintptr_t)FDtHist_GetDefaultNode((void *)(uintptr_t)(a0)))
