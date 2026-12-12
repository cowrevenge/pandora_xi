/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_AtelDispOff_10085a50.h"

void XiActor_AtelDispOff(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((xi_ld8(self + (178)) & 2u) != 0u)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = xi_ld32(self + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (72))))((uint32_t)(uintptr_t)(self)));
        t3 = machine_edx;
        t4 = ((uint32_t (*)(void))(uintptr_t)0x10085620u)();
        t5 = machine_edx;
        t6 = ((uint32_t (*)(void))(uintptr_t)0x10085820u)();
        eax = t6;
    }
    t7 = xi_ld8(self + (178));
    xi_st8(self + (178), (uint8_t)((uint8_t)(t7 | 2u)));
    return;
}
