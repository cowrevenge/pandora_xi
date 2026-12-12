/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_GetDirLightsForArea_1018b960.h"

void XiZone_XiZone_GetDirLightsForArea(struct XiZone *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg3 == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101889c0u)(arg3);
        if (t1 != 0u)
        {
            eax = t1;
        }
        else
        {
            eax = (uint32_t)(uintptr_t)(self);
        }
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10188b70u)(arg1, arg2);
    return;
}
