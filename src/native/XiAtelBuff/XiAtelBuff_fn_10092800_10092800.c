/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092800_10092800.h"

uint32_t XiAtelBuff_fn_10092800(struct XiAtelBuff *self, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    if (((self->field_0x134) & 0x20000u) == 0u) goto L_10092856;
    if ((self->field_0xa8) != 0u)
    {
        ecx = (self->field_0xa8);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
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
    return (uint32_t)(t1 & 0xfffdffffu);
L_10092856: ;
    self->field_0x202 = (uint16_t)(0u);
;
    return in_eax;
}
