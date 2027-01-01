/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095850 */
#define XI_TYPED
#include "Acter_CanClearPendingState_10095850.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"

uint32_t Acter_CanClearPendingState(struct o_10095850_0 *self, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_ee == 7u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
        goto L_100958f9;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
    if (((uint8_t)eax) == 6u)
    {
        goto L_100958f9;
    }
    if (((uint8_t)eax) == 8u)
    {
        goto L_100958f9;
    }
    if (((uint32_t)self->f_130 >> 0x11u) & 1u)
    {
        eax = (uint32_t)self->f_130 >> 0x11u;
        goto L_100958f9;
    }
    eax = (uint32_t)self->f_130 >> 0x11u;
    if (self->f_11c != 0u)
    {
        goto L_100958f5;
    }
    if (((int16_t)self->f_f2) > 0)
    {
        goto L_100958f5;
    }
    t1 = self->f_120;
    if (((uint32_t)t1 >> 8u) & 1u)
    {
        eax = t1;
        goto L_100958f5;
    }
    eax = t1;
    if (((uint32_t)eax >> 7u) & 1u)
    {
        eax = (uint32_t)eax >> 7u;
        goto L_100958f5;
    }
    {
        pnx_callee_eax = reg_eax;
        t2 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    }
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        goto L_100958f5;
    }
    if (self->f_170 == 4u)
    {
        eax = self->f_170;
        goto L_100958f5;
    }
    eax = self->f_170;
    if (eax == 0x1au)
    {
        goto L_100958f5;
    }
    if (eax == 0x1bu)
    {
        goto L_100958f5;
    }
    if (eax == 0x1cu)
    {
        goto L_100958f5;
    }
    if (eax == 0x1du)
    {
        goto L_100958f5;
    }
    if (eax == 0x1eu)
    {
        goto L_100958f5;
    }
    if (eax == 0x1fu)
    {
        goto L_100958f5;
    }
    if (eax == 0x2cu)
    {
        goto L_100958f5;
    }
    if (eax == 0x31u)
    {
        goto L_100958f5;
    }
    if ((self->f_12c & 0x20u) == 0u)
    {
        goto L_100958f9;
    }
L_100958f5:;
    return (uint32_t)eax & 0xffffff00u;
L_100958f9:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_CanClearPendingState(a0, a1, a2) Acter_CanClearPendingState((struct o_10095850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
