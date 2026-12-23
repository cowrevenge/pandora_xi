/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMovie_CXiMovie_ctor_1021d7f0.h"

uint32_t CXiMovie_CXiMovie_ctor(uint32_t pnx_entry, struct CXiMovie *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x1021d812u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d812;
    case 0x1021d818u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d818;
    case 0x1021d822u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d822;
    case 0x1021d828u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d828;
    case 0x1021d832u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d832;
    case 0x1021d838u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d838;
    case 0x1021d842u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d842;
    case 0x1021d848u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CXiMovie *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021d848;
    default: break;
    }
E_1021d7f0:
    self->field_0x10 = (uint32_t)(0u);
;
    self->field_0x14 = (void *)(uintptr_t)(0u);
;
    self->field_0x18 = (void *)(uintptr_t)(0u);
;
    self->field_0x1c = (uint32_t)(0u);
;
    self->field_0x0 = (void *)(uintptr_t)(0x1033bdd0u);
;
    self->field_0x4 = (uint32_t)(0u);
;
    if ((self->field_0x10) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x10);
E_1021d812:
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
E_1021d818:
    self->field_0x10 = (uint32_t)(0u);
;
    if (((uint32_t)(uintptr_t)self->field_0x14) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x14);
E_1021d822:
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
E_1021d828:
    self->field_0x14 = (void *)(uintptr_t)(0u);
;
    if (((uint32_t)(uintptr_t)self->field_0x18) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x18);
E_1021d832:
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(eax));
        t8 = (*out_ecx);
        ecx = t8;
    }
E_1021d838:
    self->field_0x18 = (void *)(uintptr_t)(0u);
;
    if ((self->field_0x1c) != 0u)
    {
        eax = (self->field_0x1c);
E_1021d842:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    }
E_1021d848:
    self->field_0x1c = (uint32_t)(0u);
;
    self->field_0x20 = (uint32_t)(0u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
