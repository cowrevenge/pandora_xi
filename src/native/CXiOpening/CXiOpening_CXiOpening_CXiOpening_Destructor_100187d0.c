/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100187d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiOpening_CXiOpening_CXiOpening_Destructor_100187d0.h"
#include "GammaRamp_SetRGB_100170a0.h"

void CXiOpening_CXiOpening_CXiOpening_Destructor(uint32_t pnx_entry, struct CXiOpening *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100187e3u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct CXiOpening *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100187e3;
    case 0x100187f3u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct CXiOpening *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100187f3;
    case 0x100187fdu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct CXiOpening *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100187fd;
    case 0x1001880du: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct CXiOpening *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001880d;
    case 0x1001881cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct CXiOpening *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001881c;
    case 0x1001883cu: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001883c;
    default: break;
    }
E_100187d0:
    t1 = (self->field_0x120);
    self->field_0x0 = (void *)(uintptr_t)(0x10329fbcu);
;
    if (t1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = t1;
E_100187e3:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        self->field_0x120 = (uint32_t)(0u);
;
        eax = t3;
    }
E_100187f3:
    if ((self->field_0x124) == 0u)
    {
        ecx = (self->field_0x124);
    }
    else
    {
        ecx = (self->field_0x124);
E_100187fd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_ecx);
        self->field_0x124 = (uint32_t)(0u);
;
        ecx = t4;
    }
E_1001880d:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2325)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1001881c:
        t5 = (self->field_0x11c);
        t6 = (self->field_0x118);
        t7 = (self->field_0x114);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (GammaRamp_SetRGB(XI_CAST(uint32_t *, eax + 0x1f4u), t7, t6, t5), 0u);
    }
E_1001883c:
    *out_esi = in_esi;
    return;
}
