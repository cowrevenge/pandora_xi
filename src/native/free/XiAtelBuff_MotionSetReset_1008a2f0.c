/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_MotionSetReset_1008a2f0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t XiAtelBuff_MotionSetReset(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(self + (160))), 0x10330ebcu, in_edx, &pnx_callee_eax, &pnx_callee_edx);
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
    return (uint32_t)(eax);
}
