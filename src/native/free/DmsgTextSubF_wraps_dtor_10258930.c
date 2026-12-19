/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgTextSubF_wraps_dtor_10258930.h"
#include "XiString_dtor_1018d250.h"

void DmsgTextSubF_wraps_dtor(unsigned char *self, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st32(self + (0), (uint32_t)(0x1033ce94u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (XiString_dtor((uint32_t)(uintptr_t)(self + 4u), 0u, &pnx_callee_edx), 0u);
    xi_st32(self + (0), (uint32_t)(0x1033ce88u));
    return;
}
