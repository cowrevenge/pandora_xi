/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_toggle_row_10198480.h"

void FsChatFilterConfigMenu_FsChatFilterConfigMenu_toggle_row(struct FsChatFilterConfigMenu *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (self->field_0x30);
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x10379b08u + arg1 * 4u));
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10193960u)(t2, t1);
    t4 = in_ecx;
    if ((uint8_t)t3 == 0u) goto L_101984c2;
    ecx = t4;
    t5 = (self->field_0x30);
    t6 = xi_ld8(XI_PTR(unsigned char *, 0x10379b08u + arg1 * 4u));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10193980u)(t6, t5, 0u);
    t8 = in_edx;
    self->field_0x30 = (uint32_t)(t7);
;
    *out_edx = t8;
    return;
L_101984c2: ;
    t9 = (self->field_0x30);
    t10 = xi_ld8(XI_PTR(unsigned char *, 0x10379b08u + arg1 * 4u));
    *out_edx = t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10193980u)(t10, t9, 1u);
    t12 = in_edx;
    self->field_0x30 = (uint32_t)(t11);
;
    *out_edx = t12;
    return;
}
