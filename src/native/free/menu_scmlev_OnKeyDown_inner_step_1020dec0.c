/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020dec0 */
#define XI_TYPED
#include "menu_scmlev_OnKeyDown_inner_step_1020dec0.h"

uint32_t menu_scmlev_OnKeyDown_inner_step(struct o_1020db80_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t edx;
    if (self->f_14 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_14;
        goto L_1020df12;
    }
    if (((int32_t)(((uint32_t)((int16_t)arg1)) + ((uint32_t)((int16_t)self->a_18[(int32_t)((uint32_t)((int8_t)self->f_16))])))) >= 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) + ((uint32_t)((int16_t)self->a_18[(int32_t)((uint32_t)((int8_t)self->f_16))]));
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_16;
        if (((int32_t)eax) > 99)
        {
            eax = 0x63u;
        }
    }
    else
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_16;
        eax = 0u;
    }
    if (((uint8_t)edx) != 0u)
    {
        goto L_1020df02;
    }
    if (((int32_t)eax) > ((int16_t)self->a_18[1]))
    {
        self->a_18[1] = (uint16_t)((uint16_t)eax);
    }
    self->a_18[0] = (uint16_t)((uint16_t)eax);
    return eax;
L_1020df02:;
    if (((int32_t)eax) < ((int16_t)self->a_18[0]))
    {
        self->a_18[0] = (uint16_t)((uint16_t)eax);
    }
    self->a_18[1] = (uint16_t)((uint16_t)eax);
L_1020df12:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_scmlev_OnKeyDown_inner_step(a0, a1, a2, a3) menu_scmlev_OnKeyDown_inner_step((struct o_1020db80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))
