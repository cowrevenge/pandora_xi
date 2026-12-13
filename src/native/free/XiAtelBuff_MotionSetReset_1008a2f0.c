/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_MotionSetReset_1008a2f0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void XiAtelBuff_MotionSetReset(unsigned char *self, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((xi_ld32(self + (288)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(self + (288));
    }
    else
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(self + (160))), 0x10330ebcu, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx);
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
        }
        else
        {
            t2 = xi_ld32(self + (420));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (1992), (uint32_t)(t2));
            t3 = xi_ld32(self + (432));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (1996), (uint32_t)(t3));
            t4 = xi_ld32(self + (436));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (2000), (uint32_t)(t4));
            eax = t3;
        }
    }
    return;
}
