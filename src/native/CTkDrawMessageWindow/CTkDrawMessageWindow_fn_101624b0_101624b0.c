/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101624b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_101624b0_101624b0.h"

void CTkDrawMessageWindow_fn_101624b0(struct CTkDrawMessageWindow *self)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = (self->field_0x34) - (uint32_t)(int16_t)(uintptr_t)(self->m_cfgEraseLineNeck);
    t2 = (self->m_cfgEraseLineNeck);
    self->field_0x34 = (uint32_t)(t1);
;
    if ((int32_t)t1 >= (int32_t)((uint32_t)(int16_t)(uintptr_t)(self->field_0x50) * (uint32_t)(int16_t)t2))
    {
        edi = (uint32_t)(int16_t)t2;
    }
    else
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x50) * (uint32_t)(int16_t)t2;
        edi = (uint32_t)(int16_t)t2;
        self->field_0x34 = (uint32_t)(eax);
;
    }
    t3 = (self->field_0x34);
    t4 = xi_divs(t3, edi);
    t5 = xi_mods(t3, edi);
    if (t5 != 0u)
    {
        edx = t5;
        esi = t3;
        t6 = edi + esi - edx;
        self->field_0x34 = (uint32_t)(t6);
;
    }
    t7 = (self->field_0x3c) - 0x14u;
    t8 = (self->field_0x3c);
    self->field_0x3c = (uint32_t)(t7);
;
    if ((int32_t)(t8 - 0x14u) >= 0)
    {
        eax = t7;
    }
    else
    {
        eax = t7;
        self->field_0x3c = (uint32_t)(0u);
;
    }
    return;
}
