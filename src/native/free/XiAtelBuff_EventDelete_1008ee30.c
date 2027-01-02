/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008ee30 */
#define XI_TYPED
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "XiEvent_RestoreActer_100bd5f0.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiAtelBuff_EventDelete(struct o_1008ee30_0 *self, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1008ee30_t3 *t3;
    uint32_t t4;
    struct o_1008ee30_v11 *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int8_t)self->f_120_1) >= 0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_120_1;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_120_1;
        t1 = (uint32_t)self->f_124 & 0xfffdffffu;
        self->f_124 = t1;
        XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)self, (*out_edx), out_ecx, out_edx);
        t2 = (uint32_t)self->f_124 & 0x1fffffffu;
        t3 = self->f_d4;
        self->f_124 = t2;
        if (t3 != 0)
        {
            eax = (uintptr_t)t3;
            edx = t2;
            if (((int32_t)self->f_138) < 0)
            {
                t4 = ((struct o_1008ee30_t3 *)eax)->f_260->f_140;
                t5 = ((struct o_1008ee30_t3 *)eax)->f_260;
                self->f_4 = t4;
                t6 = t5->f_144;
                self->f_8 = t6;
                t7 = t5->f_148;
                self->f_c = t7;
                t8 = t5->f_140;
                self->f_24 = t8;
                t9 = t5->f_144;
                self->f_28 = t9;
                t10 = t5->f_148;
                self->f_2c = t10;
                t11 = t5->f_150;
                self->f_14 = t11;
                t12 = t5->f_154;
                self->f_18 = t12;
                t13 = t5->f_158;
                self->f_1c = t13;
                t14 = t5->f_150;
                self->f_34 = t14;
                t15 = t5->f_154;
                self->f_38 = t15;
                t16 = t5->f_158;
                self->f_3c = t16;
                t17 = self->f_120_4;
                t18 = (((((uint32_t)t17 >> 0x11u) << 0xeu) ^ (uint32_t)t17) & 0x4000u) ^ (uint32_t)t17;
                self->f_120_4 = t18;
                eax = t17;
                edx = t16;
            }
            if (self->f_d4 != 0)
            {
                edi = (uintptr_t)self->f_d4;
                *out_eax = eax;
                {
                    *out_edx = edx;
                    t19 = (XI_AT(-12) XiEvent_RestoreActer(edi, &pnx_callee_eax, out_edx));
                }
                t20 = (*out_ecx);
                t21 = (*out_edx);
                (XI_AT(-16) operator_delete(edi, &pnx_callee_eax, out_ecx));
            }
            self->f_d4 = 0;
        }
        t22 = (uint32_t)self->f_120_4 & 0xfffffe7fu;
        self->f_120_4 = t22;
        eax = t22;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_EventDelete(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
