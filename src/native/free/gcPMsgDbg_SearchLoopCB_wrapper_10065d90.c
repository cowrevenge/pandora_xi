/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_SearchLoopCB_wrapper_10065d90.h"
#include "gcPMsgDbg_SearchLoopCB_10065cc0.h"

void gcPMsgDbg_SearchLoopCB_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (gcPMsgDbg_SearchLoopCB((uint32_t)(uintptr_t)(self + 8u), arg1, (uint32_t)(uintptr_t)(xi_ld32(self + (0))), arg2), 0u);
    t1 = arg2 + xi_ld32(self + (0));
    t2 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(t1));
    if ((int32_t)t1 <= (int32_t)t2)
    {
        eax = t1;
        edx = t1;
    }
    else
    {
        eax = t1;
        edx = t1;
        xi_st32(self + (4), (uint32_t)(eax));
    }
    *out_edx = edx;
    return;
}
