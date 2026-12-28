/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ac20 */
#define XI_TYPED
#include "CodeCHOCOBO_7XiEventFv_forward_helper_shared_step_1009ac20.h"

uint32_t CodeCHOCOBO_7XiEventFv_forward_helper_shared_step(struct o_1009ac20_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax = in_eax;
    uint32_t esi;
    if (self->f_0 == ((uint32_t)((int8_t)((struct o_1009ac20_1 *)arg1)->f_0)))
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1009ac20_1 *)arg1)->f_0;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1009ac20_1 *)arg1)->f_0;
        self->f_24 = (uint8_t)(self->f_24 | 1u);
        self->f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
    }
    if (self->f_4 == ((struct o_1009ac20_1 *)arg1)->f_2)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_2;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_2;
        self->f_4 = (uint16_t)((uint16_t)((uint32_t)eax));
        self->f_22 = (uint8_t)(self->f_22 | 2u);
    }
    if (self->f_6 == ((struct o_1009ac20_1 *)arg1)->f_4)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_4;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_4;
        self->f_6 = (uint16_t)((uint16_t)((uint32_t)eax));
        self->f_22 = (uint8_t)(self->f_22 | 4u);
    }
    if (self->f_8 == ((struct o_1009ac20_1 *)arg1)->f_6)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_6;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_6;
        self->f_8 = (uint16_t)((uint16_t)((uint32_t)eax));
        self->f_22 = (uint8_t)(self->f_22 | 8u);
    }
    if (self->f_c == ((struct o_1009ac20_1 *)arg1)->f_a)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_a;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_a;
        self->f_c = (uint16_t)((uint16_t)((uint32_t)eax));
        self->f_22 = (uint8_t)(self->f_22 | 0x20u);
    }
    if (self->f_a != ((struct o_1009ac20_1 *)arg1)->f_8)
    {
        esi = ((uint32_t)arg1 & 0xffff0000u) | ((struct o_1009ac20_1 *)arg1)->f_8;
        self->f_a = (uint16_t)((uint16_t)esi);
        self->f_22 = (uint8_t)(self->f_22 | 0x10u);
    }
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeCHOCOBO_7XiEventFv_forward_helper_shared_step(a0, a1, a2) CodeCHOCOBO_7XiEventFv_forward_helper_shared_step((struct o_1009ac20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
