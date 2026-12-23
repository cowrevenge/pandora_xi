/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "menu_roomlist_fn_101d6cc0_101d6cc0.h"

uint32_t MyRoom_StartWithCallbackOnce(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101d6c9au: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6c9a;
    case 0x101d6ca0u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6ca0;
    case 0x101d6ca7u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6ca7;
    case 0x101d6cb5u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6cb5;
    default: break;
    }
E_101d6c90:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_101d6ca0;
    }
    eax = xi_ld32(self + (20));
E_101d6c9a:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_101d6ca0: ;
E_101d6ca0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (menu_roomlist_fn_101d6cc0((struct menu_roomlist *)(uintptr_t)(uintptr_t)(self), 0u), 0u);
E_101d6ca7:
    t1 = xi_ld32(self + (0));
    xi_st32(self + (20), (uint32_t)(arg1));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t2;
E_101d6cb5:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
