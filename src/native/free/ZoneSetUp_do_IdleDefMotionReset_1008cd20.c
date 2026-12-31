/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008cd20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"

uint32_t ZoneSetUp_do_IdleDefMotionReset(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (292));
    xi_st16(self + (352), (uint16_t)((uint16_t)arg1));
    t2 = (t1 & 0xffff00ffu) | (t1 >> 8u & 0x7fu) << 8u;
    xi_st32(self + (292), (uint32_t)(t2));
    t3 = xi_ld16(self + (354));
    xi_st16(self + (354), (uint16_t)((uint16_t)arg1));
    if ((uint16_t)t3 <= (uint16_t)arg1)
    {
        ecx = (t2 & 0xffff0000u) | t3;
        xi_st16(self + (356), (uint16_t)((uint16_t)(arg1 - ecx)));
    }
    else
    {
        xi_st16(self + (356), (uint16_t)((uint16_t)arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        XiAtelBuff_IdleDefMotionReset(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edx, in_esi, in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    }
    t4 = xi_ld32(self + (292));
    xi_st16(self + (356), (uint16_t)((uint16_t)(xi_ld16(self + (356)) + 8u)));
    xi_st32(self + (292), (uint32_t)(t4 | 0x10000u));
    return (uint32_t)(t4 | 0x10000u);
}
