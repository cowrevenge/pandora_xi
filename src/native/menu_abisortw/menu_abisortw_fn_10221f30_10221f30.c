/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10221f30_10221f30.h"

void menu_abisortw_fn_10221f30(uint32_t pnx_entry, struct menu_abisortw *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10221f3du: eax = (*out_eax); self = XI_CAST(struct menu_abisortw *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10221f3d;
    case 0x10221f42u: eax = (*out_eax); self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10221f42;
    default: break;
    }
E_10221f30:
    if ((uint8_t)arg1 != 1u)
    {
        eax = in_eax;
    }
    else
    {
E_10221f3d:
        *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
        t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (76))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        eax = t2;
    }
E_10221f42:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t3 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t5;
    return;
}
