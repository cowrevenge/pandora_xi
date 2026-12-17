/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10205c10_10205c10.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndPartyLeader1_fn_10205c10(struct YkWndPartyLeader1 *self, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (1932));
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    t4 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x18 = (uint32_t)(t2);
;
    xi_st8(XI_PTR(unsigned char *, t4) + (134), (uint8_t)(0u));
    *out_edx = t4;
    return t3;
    return 0u;
}
