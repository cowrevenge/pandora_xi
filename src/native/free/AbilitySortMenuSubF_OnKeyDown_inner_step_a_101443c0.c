/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101443c0 */
#define XI_TYPED
#include "AbilitySortMenuSubF_OnKeyDown_inner_step_a_101443c0.h"

uint32_t AbilitySortMenuSubF_OnKeyDown_inner_step_a(struct o_101443c0_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (self->f_18 == 1u)
    {
        eax = (uint32_t)self->f_18 - 1u;
        t2 = self->f_14;
        self->f_14 = (uint8_t)((uint8_t)(((uint8_t)arg1) + t2));
        if (((int8_t)(((uint8_t)arg1) + t2)) < ((int8_t)self->f_15))
        {
            eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)arg1) + t2));
        }
        else
        {
            eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)arg1) + t2));
            self->f_15 = (uint8_t)((uint8_t)eax);
        }
    }
    else
    {
        eax = (uint32_t)self->f_18 - 1u;
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            t1 = self->f_15;
            self->f_15 = (uint8_t)((uint8_t)(((uint8_t)arg1) + t1));
            if (((int8_t)(((uint8_t)arg1) + t1)) < 50)
            {
                eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)arg1) + t1));
            }
            else
            {
                eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)arg1) + t1));
                self->f_15 = (uint8_t)0x32u;
            }
        }
    }
    if (((int8_t)self->f_15) <= 50)
    {
        eax = (eax & 0xffffff00u) | self->f_15;
    }
    else
    {
        eax = (eax & 0xffffff00u) | self->f_15;
        self->f_15 = (uint8_t)0x32u;
    }
    if (((int8_t)self->f_14) <= ((int8_t)self->f_15))
    {
        eax = (eax & 0xffffff00u) | self->f_15;
    }
    else
    {
        eax = (eax & 0xffffff00u) | self->f_15;
        self->f_14 = (uint8_t)((uint8_t)eax);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_OnKeyDown_inner_step_a(a0, a1) AbilitySortMenuSubF_OnKeyDown_inner_step_a((struct o_101443c0_0 *)(uintptr_t)(a0), (a1))
