/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtHist_CurNode_1010d220.h"

uint32_t FDtBrowser_CurNode(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t p = xi_ld32(self + (2288));
    if (p == 0u)
    {
        return 0u;
    }
    return (FDtHist_CurNode(XI_CAST(uint32_t *, p), &pnx_callee_eax), pnx_callee_eax);
    return 0u;
}
