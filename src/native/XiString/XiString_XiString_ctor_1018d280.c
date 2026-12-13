/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_XiString_ctor_1018d280.h"
#include "Allocator_Generic_10311bfb.h"

void XiString_XiString_ctor(struct XiString *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    self->field_0x8 = (uint32_t)(0x40u);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x40u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    self->field_0x0 = (void *)(uintptr_t)(t1);
;
    self->field_0x4 = (void *)(uintptr_t)(0u);
;
    xi_st8(XI_PTR(unsigned char *, t1) + (0), (uint8_t)(0u));
    *out_edx = t2;
    return;
}
