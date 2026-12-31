/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_YkWndClinkItem_OnDestroy_a_101e4380.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndClinkItem_YkWndClinkItem_OnDestroy_a(uint32_t pnx_entry, struct YkWndClinkItem *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101e43a5u: eax = (*out_eax); self = XI_CAST(struct YkWndClinkItem *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e43a5;
    case 0x101e43acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndClinkItem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e43ac;
    case 0x101e43c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndClinkItem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e43c2;
    case 0x101e43ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndClinkItem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e43ce;
    case 0x101e43d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndClinkItem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e43d5;
    case 0x101e43e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndClinkItem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e43e1;
    default: break;
    }
E_101e4380:
    XI_GLOBAL(uint8_t, 0x10663514u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10663518u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1066351cu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1066351du) = (uint8_t)(0u);
;
    if ((self->field_0x6c) == 0u)
    {
        eax = (self->field_0x6c);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x6c);
E_101e43a5:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_101e43ac:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f330u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((self->field_0x70) == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = (self->field_0x70);
        ecx = t3;
        edx = t4;
E_101e43c2:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        self->field_0x70 = (uint32_t)(0u);
;
        ecx = t5;
        edx = t6;
    }
E_101e43ce:
    if ((self->field_0x74) == 0u)
    {
        eax = (self->field_0x74);
    }
    else
    {
        eax = (self->field_0x74);
E_101e43d5:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t7 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t8 = (*out_edx);
        self->field_0x74 = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
E_101e43e1:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (YkWndClinkItem_CloseClinkItem(XI_PTRP(unsigned char *, self), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    self->field_0x65 = (uint8_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
}
