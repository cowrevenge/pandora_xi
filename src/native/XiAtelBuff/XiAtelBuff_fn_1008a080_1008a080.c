/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_1008a080_1008a080.h"

void XiAtelBuff_fn_1008a080(struct XiAtelBuff *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1035b58cu + (-(arg1 < 0xcu) & arg1) * 8u));
    t2 = (self->field_0xa0);
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1035b588u + (-(arg1 < 0xcu) & arg1) * 8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, self->field_0xa0))) + (708))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 0u, 0u);
    t4 = ((self->field_0x13c) & 0xfffc00ffu) | (uint8_t)(((self->field_0x13c) & 0xfffc1fffu) >> 8u | 0x10u) << 8u;
    self->field_0x13c = (uint32_t)(t4);
;
    return;
}
