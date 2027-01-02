/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a1a0 */
#define XI_TYPED
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "XiAtelBuff_MotionSetReset_1008a2f0.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "XiAtelBuff_fn_10095790_10095790.h"

uintptr_t XiAtelBuff_MotionSetChg(struct o_1008a1a0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_ee_1 == 8u)
    {
        edx = in_edx;
        goto L_1008a1ca;
    }
    if (self->f_a0 == 0u)
    {
        edx = in_edx;
        goto L_1008a1d4;
    }
    ecx = self->f_a0;
    *out_edx = in_edx;
    t1 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)ecx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1008a1d4;
    }
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XiAtelBuff_XiAtelBuff_can_dig((struct o_10084370_v0 *)self, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) != 1u)
    {
        edx = t4;
        goto L_1008a1d4;
    }
    edx = t4;
L_1008a1ca:;
    self->f_190 = 0x20696863u;
L_1008a1d4:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (XiAtelBuff_fn_10087dc0((struct o_10087dc0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 2u)
    {
        edx = t7;
        goto L_1008a2b1;
    }
    ecx = t6;
    edx = t7;
    *out_edx = edx;
    t8 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)ecx, 0xffu);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        if (self->f_170 != 0x2fu)
        {
            eax = self->f_190;
        }
        else
        {
            eax = self->f_194;
        }
    }
    else
    {
        eax = t8;
        edx = t9;
        {
            pnx_callee_eax = eax;
            t10 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        if (((uint8_t)t10) != 0u)
        {
            goto L_1008a213;
        }
        t11 = self->f_12c;
        if ((t11 >> 0x1eu) & 1u)
        {
            goto L_1008a213;
        }
        eax = t11;
        if ((((uint32_t)eax) >> 0x1fu) == 0u)
        {
            goto L_1008a21b;
        }
    L_1008a213:;
        eax = self->f_194;
    }
L_1008a23a:;
    t12 = self->f_198;
    self->f_1a8 = (uint32_t)eax;
    self->f_1a4 = (uint32_t)eax;
    self->f_1ac = (uint32_t)eax;
    t13 = self->f_19c;
    self->f_1b0 = t12;
    self->f_1b4 = t13;
    if (self->f_ee_1 == 2u)
    {
        eax = (t13 & 0xffffff00u) | self->f_ee_1;
        edx = t12;
        goto L_1008a272;
    }
    eax = (t13 & 0xffffff00u) | self->f_ee_1;
    edx = t12;
    if (((uint8_t)((uint32_t)eax)) != 7u)
    {
        goto L_1008a2e0;
    }
L_1008a272:;
    if (self->f_fc_2 < 0x3c0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | self->f_fc_2;
        goto L_1008a285;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | self->f_fc_2;
    if (((uint16_t)((uint32_t)eax)) <= 0x3c9u)
    {
        goto L_1008a29d;
    }
L_1008a285:;
    if (((uint16_t)((uint32_t)eax)) < 0x979u)
    {
        goto L_1008a291;
    }
    if (((uint16_t)((uint32_t)eax)) <= 0x97du)
    {
        goto L_1008a29d;
    }
L_1008a291:;
    if (((uint16_t)((uint32_t)eax)) < 0x9bfu)
    {
        goto L_1008a2e0;
    }
    if (((uint16_t)((uint32_t)eax)) > 0x9c3u)
    {
        goto L_1008a2e0;
    }
L_1008a29d:;
    t14 = self->f_190;
    self->f_1ac = t14;
    *out_edx = edx;
    return XiAtelBuff_MotionSetReset((struct o_1008a2f0_0 *)self, edx);
L_1008a21b:;
    eax = self->f_1a0;
    goto L_1008a23a;
L_1008a2b1:;
    self->f_1ac = 0x20316664u;
    self->f_1a8 = 0x20746664u;
    self->f_1a4 = 0x20746664u;
    self->f_1b0 = 0x206b7261u;
    self->f_1b4 = 0x20727368u;
    eax = 0x20746664u;
L_1008a2e0:;
    *out_edx = edx;
    return XiAtelBuff_MotionSetReset((struct o_1008a2f0_0 *)self, edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_MotionSetChg(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
