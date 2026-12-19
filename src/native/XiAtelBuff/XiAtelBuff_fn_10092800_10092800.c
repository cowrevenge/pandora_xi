/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092800_10092800.h"

void XiAtelBuff_fn_10092800(struct XiAtelBuff *self, uint32_t in_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    if (((self->field_0x134) & 0x20000u) == 0u) goto L_10092856;
    if ((self->field_0xa8) != 0u)
    {
        ecx = (self->field_0xa8);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        self->field_0xa8 = (uint32_t)(0u);
;
    }
    xi_st32(XI_PTR(unsigned char *, (self->field_0xa0)) + (1900), (uint32_t)(0u));
    self->field_0xa8 = (uint32_t)(0u);
;
    t1 = (self->field_0x134);
    self->field_0x202 = (uint16_t)(0u);
;
    self->field_0x134 = (uint32_t)(t1 & 0xfffdffffu);
;
    return;
L_10092856: ;
    self->field_0x202 = (uint16_t)(0u);
;
    return;
}
