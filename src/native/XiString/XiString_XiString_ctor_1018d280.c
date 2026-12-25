/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_XiString_ctor_1018d280.h"
#include "Allocator_Generic_10311bfb.h"

void XiString_XiString_ctor(struct XiString *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    self->field_0x8 = (uint32_t)(0x40u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x40u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    self->field_0x0 = (void *)(uintptr_t)(t1);
;
    self->field_0x4 = (void *)(uintptr_t)(0u);
;
    xi_st8(XI_PTR(unsigned char *, t1) + (0), (uint8_t)(0u));
    *out_edx = t2;
    return;
}
