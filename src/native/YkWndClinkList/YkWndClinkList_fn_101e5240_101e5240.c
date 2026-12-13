/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_fn_101e5240_101e5240.h"
#include "get_font_by_index_101c8c30.h"

void YkWndClinkList_fn_101e5240(struct YkWndClinkList *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (388));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    self->field_0x18 = (uint32_t)(t3);
;
    *out_eax = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (388));
    t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    self->field_0x1c = (uint32_t)(t6);
;
    self->field_0x14 = (uint32_t)(0u);
;
    self->field_0x30 = (uint16_t)(0x707u);
;
    self->field_0x32 = (uint8_t)(7u);
;
    self->field_0x34 = (uint8_t)(0u);
;
    *out_edx = t7;
    return;
}
