/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10162510_10162510.h"

void CTkDrawMessageWindow_fn_10162510(struct CTkDrawMessageWindow *self, uint32_t in_eax, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int8_t)(uintptr_t)(self->field_0x31) > 0)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x31);
        t1 = (eax & 0xffff0000u) | (self->field_0x2e);
        t2 = (in_edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)(uintptr_t)(self->field_0x30);
        t3 = (t1 & 0xffff0000u) | (self->field_0x2c);
        t4 = (self->field_0x44);
        t5 = (self->field_0x40);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101622e0u)(t5, t4, t3, t2, t1, 0u);
    }
    return;
}
