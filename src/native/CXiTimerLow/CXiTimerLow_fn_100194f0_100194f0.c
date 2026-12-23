/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100194f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_fn_100194f0_100194f0.h"

void CXiTimerLow_fn_100194f0(struct CXiTimerLow *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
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
