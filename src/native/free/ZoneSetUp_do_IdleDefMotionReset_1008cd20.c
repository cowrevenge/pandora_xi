/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008cd20 */
#define XI_TYPED
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"

/* not converted yet: XiAtelBuff_IdleDefMotionReset */
#ifdef XI_JUDGE32
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#ifdef XI_STACK
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiAtelBuff_IdleDefMotionReset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_IdleDefMotionReset(sp, ...) (XiAtelBuff_IdleDefMotionReset)(__VA_ARGS__)
#endif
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
    t1 = self->a_0[9].f_4_4;
    self->f_160_2 = (uint16_t)((uint16_t)arg1);
    t2 = ((uint32_t)t1 & 0xffff00ffu) | ((((uint32_t)t1 >> 8u) & 0x7fu) << 8u);
    self->a_0[9].f_4_4 = t2;
    t3 = self->f_162_2;
    self->f_162_2 = (uint16_t)((uint16_t)arg1);
    if (((uint16_t)t3) <= ((uint16_t)arg1))
    {
        ecx = ((uint32_t)t2 & 0xffff0000u) | t3;
        self->f_164_2 = (uint16_t)((uint16_t)((uint32_t)arg1 - ecx));
    }
    else
    {
        self->f_164_2 = (uint16_t)((uint16_t)arg1);
        {
            pnx_callee_eax = reg_eax;
            ((uint32_t)XiAtelBuff_IdleDefMotionReset(-8, 0x0u, (uintptr_t)self, in_edx, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
        }
    }
    t4 = self->a_0[9].f_4_4;
    self->f_164_2 = (uint16_t)((uint16_t)(self->f_164_2 + 8u));
    self->a_0[9].f_4_4 = (uint32_t)((uint32_t)t4 | 0x10000u);
    return (uint32_t)t4 | 0x10000u;
}

#undef XiAtelBuff_IdleDefMotionReset

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_do_IdleDefMotionReset(a0, a1, a2, a3, a4) (XI_SP(a4) ZoneSetUp_do_IdleDefMotionReset((struct o_1008cd20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
