/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100194f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_fn_100194f0_100194f0.h"

void CXiTimerLow_fn_100194f0(struct CXiTimerLow *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t2 = (self->field_0xc);
    t3 = (self->field_0x1c);
    t4 = (self->field_0x14);
    self->field_0xc = (uint32_t)(t1);
;
    t5 = t1 + t4 - t2 - t3;
    self->field_0x14 = (uint32_t)(t5);
;
    self->field_0x18 = (uint32_t)(0u);
;
    self->field_0x1c = (uint32_t)(0u);
;
    return;
}
