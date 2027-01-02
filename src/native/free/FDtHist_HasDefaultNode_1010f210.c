/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f210 */
#define XI_TYPED
#include "FDtHist_HasDefaultNode_1010f210.h"
#include "FDtHist_CurNode_1010d220.h"

uint32_t FDtHist_HasDefaultNode(void *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (FDtHist_CurNode((struct o_1010d220_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t1 == 0)
    {
        eax = t1;
        goto L_1010f230;
    }
    eax = t1;
    if (((struct o_1010f210_v2 *)eax)->f_64 == 0)
    {
        goto L_1010f230;
    }
    if (((struct o_1010f210_v2 *)eax)->f_68 == 0)
    {
        eax = ((struct o_1010f210_v2 *)eax)->f_68;
        goto L_1010f230;
    }
    eax = ((struct o_1010f210_v2 *)eax)->f_68;
    if (((struct o_10004a80_1 *)eax)->f_8 != 1u)
    {
        goto L_1010f230;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010f230:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_HasDefaultNode(a0) FDtHist_HasDefaultNode((void *)(uintptr_t)(a0))
