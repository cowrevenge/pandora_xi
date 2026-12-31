/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_empty_vslot1_10071010.h"

uint32_t YmResource_YmResource_empty_vslot1(struct YmResource *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 1u;
        goto L_10071026;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 1u;
    if (eax == 3u)
    {
        eax = eax - 3u;
        goto L_10071026;
    }
    eax = eax - 3u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        edx = in_edx;
        goto L_1007104b;
    }
    eax = eax - 3u;
L_10071026: ;
    if ((self->field_0x40) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (self->field_0x40);
        t1 = (self->field_0x3c);
        t2 = (self->field_0x34);
        *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((self->field_0x38)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t3 = (*out_edx);
        edx = t3;
    }
    self->field_0x3c = (uint32_t)(0u);
;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = edx;
    t4 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1007104b: ;
    *out_edx = edx;
    return eax;
}
