/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f66b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

uint32_t menu_roomlist_fn_101f66b0(struct menu_roomlist *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = in_eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (self->field_0x1e);
    t2 = (self->field_0x18);
    t3 = (self->field_0x20);
    self->field_0x1c = (uint16_t)((uint16_t)(((in_eax & 0xffff0000u) | t1) + ((in_edx & 0xffff0000u) | t2)));
;
    if ((int16_t)(((in_eax & 0xffff0000u) | t1) + ((in_edx & 0xffff0000u) | t2)) <= (int16_t)t3)
    {
        eax = (in_eax & 0xffff0000u) | t1;
        edx = (in_edx & 0xffff0000u) | t2;
        self->field_0x1a = (uint16_t)((uint16_t)eax);
;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | t1;
        edx = (in_edx & 0xffff0000u) | t2;
        edi = (in_edi & 0xffff0000u) | t3;
        self->field_0x1c = (uint16_t)((uint16_t)edi);
;
        self->field_0x1a = (uint16_t)((uint16_t)(eax - edx));
;
        if ((int16_t)(eax - edx) >= 0)
        {
            eax = eax - edx;
        }
        else
        {
            eax = eax - edx;
            self->field_0x1a = (uint16_t)(0u);
;
        }
    }
    if ((int16_t)(uintptr_t)(self->field_0x22) < 0)
    {
        self->field_0x22 = (uint16_t)(0u);
;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
