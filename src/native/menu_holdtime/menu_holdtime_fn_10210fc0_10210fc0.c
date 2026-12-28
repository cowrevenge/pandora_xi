/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_fn_10210fc0_10210fc0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t menu_holdtime_fn_10210fc0(uint32_t pnx_entry, struct menu_holdtime *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10210fcau: eax = in_eax; edx = (*out_edx); self = XI_CAST(struct menu_holdtime *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10210fca;
    case 0x10210fdfu: eax = in_eax; edx = (*out_edx); self = XI_CAST(struct menu_holdtime *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10210fdf;
    default: break;
    }
E_10210fc0:
    if ((self->field_0x14) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x14);
E_10210fca:
        t1 = arg_0x4;
        t2 = (self->field_0x18);
        *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t3 = (*out_edx);
        self->field_0x14 = (uint32_t)(0u);
;
        edx = t3;
    }
E_10210fdf:
    t4 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x3a = (uint8_t)(0u);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, t4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    arg_0x4 = (uint32_t)(0x1036f618u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = t6;
    return (uint32_t)(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, t6), 0x10621838u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
}
