/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItemBase_KmItemBase_Init_PUiUsUc_1021d290.h"

uint32_t KmItemBase_KmItemBase_Init_PUiUsUc(struct KmItemBase *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    self->field_0x0 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    self->field_0x4 = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    self->field_0x8 = (uint32_t)(t2);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    self->field_0xc = (uint32_t)(t3);
;
    self->field_0x10 = (uint8_t)((uint8_t)arg3);
;
    self->m_ItemNo = (uint16_t)((uint16_t)arg2);
;
    *out_edx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)arg2;
    return (t3 & 0xffffff00u) | 1u;
    return 0u;
}
