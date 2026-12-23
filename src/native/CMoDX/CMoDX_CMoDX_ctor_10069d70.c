/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_CMoDX_ctor_10069d70.h"

void CMoDX_CMoDX_ctor(uint32_t pnx_entry, struct CMoDX *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10069d7cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoDX *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10069d7c;
    case 0x10069d87u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoDX *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10069d87;
    case 0x10069d99u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoDX *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10069d99;
    case 0x10069d9fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10069d9f;
    default: break;
    }
E_10069d70:
    self->field_0x0 = (void *)(uintptr_t)(0x1032c0d8u);
;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10069d7c: ;
E_10069d7c:
    if (xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0xec0u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0xec0u));
    }
    else
    {
E_10069d87:
        t1 = ((uint32_t)(uintptr_t)self->field_0xebc);
        *out_eax = t1;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(esi), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
E_10069d99:
    if ((int32_t)(esi + 1u) < 8)
    {
        esi = esi + 1u;
        goto L_10069d7c;
    }
E_10069d9f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
