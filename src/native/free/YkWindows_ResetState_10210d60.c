/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_ResetState_10210d60.h"

void YkWindows_ResetState(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    if (xi_ld32(self + (52)) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (1)) != 0u)
        {
            eax = xi_ld32(self + (28));
            if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(0u, 2u);
            }
        }
    }
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    return;
}
