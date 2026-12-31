/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyObject_CYyObject_dtor_inner_step_10039490.h"

void CYyObject_CYyObject_dtor_inner_step(struct CYyObject *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    self->field_0x0 = (void *)(uintptr_t)(0x1032a9f8u);
;
    self->field_0x4 = (uint8_t)(0u);
;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)(self) + 0xcu;
    edi = 8u;
L_100394a4: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)(1u));
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t1 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
            edx = t1;
        }
    }
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_100394a4;
    }
    return;
}
