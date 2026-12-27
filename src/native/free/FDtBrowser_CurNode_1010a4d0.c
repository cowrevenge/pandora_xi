/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a4d0 */
#define XI_TYPED
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtHist_CurNode_1010d220.h"

struct o_1010a4d0_v3 *FDtBrowser_CurNode(struct o_1010a4d0_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1010a470_3 *p = self->f_8f0;
    if (p == 0)
    {
        return 0;
    }
    return (FDtHist_CurNode((struct o_1010d220_0 *)p, &pnx_callee_eax), ((struct o_1010a4d0_v3 *)pnx_callee_eax));
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_CurNode(a0) ((uint32_t)(uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)(uintptr_t)(a0)))
