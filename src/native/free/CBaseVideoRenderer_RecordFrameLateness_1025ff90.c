/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ff90 */
#define XI_TYPED
#include "CBaseVideoRenderer_RecordFrameLateness_1025ff90.h"

uintptr_t CBaseVideoRenderer_RecordFrameLateness(struct o_1025ff90_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    int64_t q13;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    q1 = (int64_t)cow_muls(0x68db8badu, arg1);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 0xcu);
    t3 = t2 + (t2 >> 0x1fu);
    if (((int32_t)t3) > 1000)
    {
        eax = t2 >> 0x1fu;
        edx = t3;
        esi = t3;
        goto L_1025ffba;
    }
    eax = t2 >> 0x1fu;
    edx = t3;
    esi = t3;
    if (((int32_t)esi) >= (-1000))
    {
        goto L_1025ffdd;
    }
L_1025ffba:;
    if (((int32_t)self->f_124) > 1)
    {
        t4 = (((((int32_t)esi) <= 0) - 1u) & 0x7d0u) - 0x3e8u;
        edx = t4;
        esi = t4;
    }
    else
    {
        esi = 0u;
    }
L_1025ffdd:;
    if (((int32_t)self->f_124) <= 1)
    {
        edi = self->f_124;
    }
    else
    {
        edi = self->f_124;
        t5 = esi + (uint32_t)self->f_128;
        t6 = self->f_12c;
        t7 = self->f_128;
        self->f_128 = t5;
        t8 = (((uint32_t)(((int32_t)esi) >> 0x1fu)) + (uint32_t)t6) + ((esi + (uint32_t)t7) < (uint32_t)t7);
        self->f_12c = t8;
        t9 = (esi * esi) + (uint32_t)self->f_130;
        t10 = self->f_134;
        t11 = self->f_130;
        self->f_130 = t9;
        t12 = ((uint32_t)t10 + ((uint32_t)(((int32_t)(esi * esi)) >> 0x1fu))) + (((esi * esi) + (uint32_t)t11) < (uint32_t)t11);
        self->f_134 = t12;
        eax = t12;
        edx = (uint32_t)(((int32_t)(esi * esi)) >> 0x1fu);
    }
    if (((int32_t)edi) > 2)
    {
        q13 = (int64_t)cow_muls(0x68db8badu, arg2);
        t14 = (uint32_t)(((int32_t)cow_qhi(q13)) >> 0xcu);
        t15 = t14 + (t14 >> 0x1fu);
        if (((int32_t)t15) > 1000)
        {
            goto L_10260051;
        }
        esi = t15;
        if (((int32_t)esi) >= 0)
        {
            goto L_10260056;
        }
    L_10260051:;
        esi = 0x3e8u;
    L_10260056:;
        t16 = (esi * esi) + (uint32_t)self->f_140;
        t17 = self->f_148;
        t18 = self->f_140;
        self->f_140 = t16;
        t19 = ((uint32_t)self->f_144 + ((uint32_t)(((int32_t)(esi * esi)) >> 0x1fu))) + (((esi * esi) + (uint32_t)t18) < (uint32_t)t18);
        t20 = self->f_14c;
        self->f_144 = t19;
        self->f_148 = (uint32_t)(esi + (uint32_t)t17);
        t21 = (((uint32_t)(((int32_t)esi) >> 0x1fu)) + (uint32_t)t20) + ((esi + (uint32_t)t17) < (uint32_t)t17);
        self->f_14c = t21;
        eax = t21;
        edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
    }
    self->f_124 = (uint32_t)((uint32_t)edi + 1u);
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_RecordFrameLateness(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CBaseVideoRenderer_RecordFrameLateness((struct o_1025ff90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
