/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008cd20 */
#define XI_TYPED
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"

uint32_t ZoneSetUp_do_IdleDefMotionReset(struct o_1008cd20_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = self->f_124;
    self->f_160 = (uint16_t)((uint16_t)arg1);
    t2 = ((uint32_t)t1 & 0xffff00ffu) | ((((uint32_t)t1 >> 8u) & 0x7fu) << 8u);
    self->f_124 = t2;
    t3 = self->f_162;
    self->f_162 = (uint16_t)((uint16_t)arg1);
    if (((uint16_t)t3) <= ((uint16_t)arg1))
    {
        ecx = ((uint32_t)t2 & 0xffff0000u) | t3;
        self->f_164 = (uint16_t)((uint16_t)((uint32_t)arg1 - ecx));
    }
    else
    {
        self->f_164 = (uint16_t)((uint16_t)arg1);
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-8) XiAtelBuff_IdleDefMotionReset(0u, (struct o_1008d980_1 *)self, in_edx, reg_esi, (struct o_1008d980_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
        }
    }
    t4 = self->f_124;
    self->f_164 = (uint16_t)((uint16_t)(self->f_164 + 8u));
    self->f_124 = (uint32_t)((uint32_t)t4 | 0x10000u);
    return (uint32_t)t4 | 0x10000u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_do_IdleDefMotionReset(a0, a1, a2, a3, a4) (XI_SP(a4) ZoneSetUp_do_IdleDefMotionReset((struct o_1008cd20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
