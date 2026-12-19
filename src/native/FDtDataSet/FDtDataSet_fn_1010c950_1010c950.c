/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_fn_1010c950_1010c950.h"

void FDtDataSet_fn_1010c950(struct FDtDataSet *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if (((uint32_t)(uintptr_t)self->field_0x80c) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x80c);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    self->field_0x80c = (void *)(uintptr_t)(0u);
;
    self->field_0x818 = (uint16_t)(0u);
;
    self->field_0x814 = (uint32_t)(0u);
;
    self->field_0x810 = (uint32_t)(0u);
;
    return;
}
