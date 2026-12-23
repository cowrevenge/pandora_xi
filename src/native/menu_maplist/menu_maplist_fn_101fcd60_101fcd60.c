/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_fn_101fcd60_101fcd60.h"
#include "YkWndList_SetItem_101f7020.h"
#include "menu_maplist_fn_101fc5c0_101fc5c0.h"

void menu_maplist_fn_101fcd60(struct menu_maplist *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (116))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    self->field_0x34 = (uint32_t)(0u);
;
    self->field_0x49 = (uint8_t)(1u);
;
    *out_esi = (uint32_t)(uintptr_t)(self);
    t4 = (YkWndList_SetItem(XI_PTRP(unsigned char *, self), 0u, 0u, 1u, t3, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_esi = in_esi;
    *out_edx = t5;
    menu_maplist_fn_101fc5c0(XI_PTRP(struct menu_maplist *, self), t5, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
