/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a2f0 */
#define XI_TYPED
#include "XiAtelBuff_MotionSetReset_1008a2f0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uintptr_t XiAtelBuff_MotionSetReset(struct o_1008a2f0_0 *self, uintptr_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        eax = self->f_120;
    }
    else
    {
        t1 = CYyObject_IsKindOf((uintptr_t *)self->f_a0, (uintptr_t)(&g_10330ebc), in_edx, &pnx_callee_eax, &reg_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
        }
        else
        {
            t2 = self->f_1a4;
            self->f_a0->f_7c8 = t2;
            t3 = self->f_1b0;
            self->f_a0->f_7cc = t3;
            t4 = self->f_1b4;
            self->f_a0->f_7d0 = t4;
            eax = t3;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_MotionSetReset(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelBuff_MotionSetReset((struct o_1008a2f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
