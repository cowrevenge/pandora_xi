/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d68e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_SetItem_wrapper_101d68e0.h"
#include "YkWndList_SetItem_101f7020.h"
#include "menu_roomlist_fn_101d6850_101d6850.h"

void YkWndList_SetItem_wrapper(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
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
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (116))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    *out_esi = (uint32_t)(uintptr_t)(self);
    t4 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, t3, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_esi = in_esi;
    *out_edx = t5;
    menu_roomlist_fn_101d6850(XI_CAST(struct menu_roomlist *, t5), (uint32_t)(uintptr_t)(self), 0u, t4, 0u, arg_0x4, (uint32_t *)(uintptr_t)(out_esi)); return;
    return;
}
