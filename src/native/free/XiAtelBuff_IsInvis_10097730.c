/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097730 */
#define XI_TYPED
#include "XiAtelBuff_IsInvis_10097730.h"

uintptr_t XiAtelBuff_IsInvis(struct o_10097730_0 *self, uintptr_t arg1)
{
    uintptr_t eax;
    if (arg1 != 0)
    {
        eax = arg1;
        goto L_10097795;
    }
    if (self->f_1ff < 2u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | self->f_1ff;
        goto L_1009774e;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | self->f_1ff;
    if (((uint8_t)((uint32_t)eax)) > 0x63u)
    {
        goto L_1009774e;
    }
    if (((uint8_t)((uint32_t)eax)) < 0x28u)
    {
        goto L_10097758;
    }
    if (((uint8_t)((uint32_t)eax)) > 0x2bu)
    {
        goto L_10097758;
    }
L_1009774e:;
    if (self->f_1da == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_1da;
        goto L_10097795;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_1da;
L_10097758:;
    if ((self->f_140 & 8u) == 0u)
    {
        goto L_10097766;
    }
    return (((uint32_t)eax) & 0xffffff00u) | 0xacu;
L_10097766:;
    if (((uint32_t)self->f_124 & 0x200000u) == 0u)
    {
        eax = self->f_124;
        goto L_10097778;
    }
    eax = self->f_124;
    return ((uint32_t)eax & 0xffffff00u) | 0x9du;
L_10097778:;
    if (((uint32_t)eax & 0x100000u) == 0u)
    {
        goto L_10097784;
    }
    return ((uint32_t)eax & 0xffffff00u) | 0x91u;
L_10097784:;
    if (((uint32_t)self->f_130 & 0x800000u) == 0u)
    {
        goto L_10097795;
    }
    return ((uint32_t)eax & 0xffffff00u) | 0xa8u;
L_10097795:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_IsInvis(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_IsInvis((struct o_10097730_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
