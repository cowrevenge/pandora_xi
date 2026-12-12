/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a_100bd930.h"

void XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a(struct XiAtelMess *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((int16_t)arg1 < 4352)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10223930u)();
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10223a90u)((uint32_t)(int16_t)eax);
    return;
}
