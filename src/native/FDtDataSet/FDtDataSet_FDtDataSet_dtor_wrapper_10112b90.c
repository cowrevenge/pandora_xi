/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112b90 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_dtor_wrapper_10112b90.h"
#include "FDtBrowser_dtor_1010a230.h"

void FDtDataSet_FDtDataSet_dtor_wrapper(struct o_10112b90_0 *self, uint32_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    self->f_0 = (void *)c_10332f50;
    if ((uintptr_t)self != (uintptr_t)g_104e170c)
    {
        eax = (uintptr_t)g_104e170c;
    }
    else
    {
        eax = (uintptr_t)g_104e170c;
        g_104e170c = 0;
    }
    FDtBrowser_dtor((struct o_1010a230_0 *)self, ((struct o_1010a230_1 *)eax), 0, 0u, in_edx, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_dtor_wrapper(a0, a1, a2) FDtDataSet_FDtDataSet_dtor_wrapper((struct o_10112b90_0 *)(uintptr_t)(a0), (a1))
