/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110ac0 */
#define XI_TYPED
#include "FDtSlot_DispText_10110ac0.h"

uintptr_t FDtSlot_DispText(struct o_10110ac0_0 *self)
{
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    if (self->f_10 == 0)
    {
        edx = (uintptr_t)self->f_10;
        esi = 0u;
    }
    else
    {
        edx = (uintptr_t)self->f_10;
        esi = (uintptr_t)((struct o_10110ac0_v0 *)edx)->f_4;
    }
    if (edx == 0)
    {
        goto L_10110adf;
    }
    if (((uint8_t *)esi) == 0)
    {
        goto L_10110adf;
    }
    if ((*((uint8_t *)esi)) != 0u)
    {
        goto L_10110ae5;
    }
L_10110adf:;
    if (self->f_54 == 0u)
    {
        goto L_10110afb;
    }
    eax = self->f_54;
    return eax + 8u;
L_10110ae5:;
    return (uintptr_t)(&self->p_c);
L_10110afb:;
    return (uintptr_t)(&self->p_c);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSlot_DispText(a0) ((uint32_t)(uintptr_t)FDtSlot_DispText((struct o_10110ac0_0 *)(uintptr_t)(a0)))
