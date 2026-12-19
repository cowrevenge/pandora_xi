/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step_10030ef0.h"

void CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(struct CYyOsmTask *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)(uintptr_t)(self->field_0x10) > 0)
    {
        ebx = (XI_GLOBAL(uint32_t, 0x103291c4u));
        ebp = 0u;
        edi = 0u;
L_10030f07: ;
        t1 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st8(XI_PTR(unsigned char *, edi + t1 + 0x14u), (uint8_t)(1u));
        t2 = xi_ld32(XI_PTR(unsigned char *, edi + ((uint32_t)(uintptr_t)self->field_0x4) + 8u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x4)), (uint32_t)(uintptr_t)(t2));
        if ((int32_t)(ebp + 1u) < (int32_t)(uintptr_t)(self->field_0x10))
        {
            ebp = ebp + 1u;
            edi = edi + 0x20u;
            goto L_10030f07;
        }
    }
    return;
}
