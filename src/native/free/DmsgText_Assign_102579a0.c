/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102579a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_Assign_102579a0.h"

void DmsgText_Assign(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102579d0u)(arg1, arg2);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
    }
    else
    {
        eax = xi_ld32(self + (4));
        xi_st32(self + (0), (uint32_t)(arg1));
    }
    return;
}
