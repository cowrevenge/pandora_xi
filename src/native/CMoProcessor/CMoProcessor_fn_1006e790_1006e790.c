/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006e790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006e790_1006e790.h"

void CMoProcessor_fn_1006e790(struct CMoProcessor *self, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d2;
    ;

    d1 = xi_fr(pnx_fcw, cos((double)xi_as_f32(arg_0xc)));
    self->field_0x8e4 = (float)((float)d1);
;
    self->field_0x8d0 = (float)((float)d1);
;
    d2 = xi_fr(pnx_fcw, sin((double)xi_as_f32(arg_0xc)));
    arg_0xc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8d0u);
    self->field_0x8d4 = (float)((float)d2);
;
    self->field_0x8e0 = (float)((float)-d2);
;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x8d0u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x0)))); return;
}
