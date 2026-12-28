/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10221ef0_10221ef0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uint32_t menu_abisortw_fn_10221ef0(uint32_t pnx_entry, struct menu_abisortw *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10221efau: in_eax = machine_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10221efa;
    case 0x10221f0du: eax = machine_eax; ecx = (*out_ecx); self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10221f0d;
    default: break;
    }
E_10221ef0:
    if ((self->field_0x8) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (self->field_0x8);
E_10221efa:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, ecx), 0u, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t1 = (self->field_0x8);
        xi_st8(XI_PTR(unsigned char *, t1) + (133), (uint8_t)(0u));
        eax = t1;
    }
E_10221f0d:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (84))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x0))));
    return 0u;
}
