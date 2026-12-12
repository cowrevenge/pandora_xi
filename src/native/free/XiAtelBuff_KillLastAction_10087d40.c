/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_KillLastAction_10087d40.h"

void XiAtelBuff_KillLastAction(unsigned char *self, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if (xi_ld32(self + (492)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        edx = xi_ld32(self + (492));
        if (xi_ld32(self + (500)) == 0u)
        {
            eax = xi_ld32(self + (500));
        }
        else
        {
            eax = xi_ld32(self + (500));
            if ((xi_ld32(self + (288)) & 0x200u) != 0u)
            {
                *out_eax = eax;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0))) + (668))))((uint32_t)(uintptr_t)(xi_ld32(self + (160))), edx, eax);
                eax = t1;
            }
        }
    }
    return;
}
