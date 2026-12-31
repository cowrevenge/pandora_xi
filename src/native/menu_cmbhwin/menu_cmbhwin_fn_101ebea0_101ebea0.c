/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cmbhwin_fn_101ebea0_101ebea0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t menu_cmbhwin_fn_101ebea0(uint32_t pnx_entry, struct menu_cmbhwin *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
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
    case 0x101ebeb1u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct menu_cmbhwin *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ebeb1;
    case 0x101ebebau: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct menu_cmbhwin *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ebeba;
    case 0x101ebed8u: eax = (*out_eax); self = XI_CAST(struct menu_cmbhwin *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ebed8;
    default: break;
    }
E_101ebea0:
    if ((self->field_0x50) != 0xfffffc19u)
    {
        eax = (self->field_0x50);
        goto L_101ebeba;
    }
    eax = (self->field_0x50);
E_101ebeb1:
    if ((self->field_0x54) == 0xfffffc19u) goto L_101ebed8;
L_101ebeba: ;
E_101ebeba:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(self + 0x50u), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = (self->field_0x54);
    t3 = (self->field_0x50);
    CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, (self->field_0x8)), t3, t2, t2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_101ebed8: ;
E_101ebed8:
    t4 = (self->field_0x8);
    *out_eax = t4;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x58));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x58));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (20))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x58)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t4));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
}
