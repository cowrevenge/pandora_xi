/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_OnKeyDown_inner_step_10144420.h"

void AbilitySortMenuSubF_OnKeyDown_inner_step(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(self + (24)) == 1u)
    {
        eax = xi_ld32(self + (24)) - 1u;
        t2 = xi_ld8(self + (20));
        xi_st8(self + (20), (uint8_t)((uint8_t)(t2 - (uint8_t)arg1)));
        if ((int8_t)(t2 - (uint8_t)arg1) >= 1)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t2 - (uint8_t)arg1);
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t2 - (uint8_t)arg1);
            xi_st8(self + (20), (uint8_t)(1u));
        }
    }
    else
    {
        eax = xi_ld32(self + (24)) - 1u;
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            t1 = xi_ld8(self + (21));
            xi_st8(self + (21), (uint8_t)((uint8_t)(t1 - (uint8_t)arg1)));
            if ((int8_t)(t1 - (uint8_t)arg1) > (int8_t)xi_ld8(self + (20)))
            {
                eax = (eax & 0xffffff00u) | (uint8_t)(t1 - (uint8_t)arg1);
            }
            else
            {
                eax = (eax & 0xffffff00u) | (uint8_t)(t1 - (uint8_t)arg1);
                xi_st8(self + (20), (uint8_t)((uint8_t)eax));
            }
        }
    }
    if ((int8_t)xi_ld8(self + (20)) >= 1)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
        xi_st8(self + (20), (uint8_t)(1u));
    }
    if ((int8_t)xi_ld8(self + (21)) < (int8_t)xi_ld8(self + (20)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
        xi_st8(self + (21), (uint8_t)((uint8_t)eax));
    }
    return;
}
