/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_OnDestroyPrimitive_101f6980.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndList_delete_children_101c7d10.h"

void YkWndList_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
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
    ;
    switch (pnx_entry)
    {
    case 0x101f69c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101f69c6;
    case 0x101f69cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101f69cb;
    default: break;
    }
E_101f6980:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (76))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st8(self + (68), (uint8_t)(0x20u));
    xi_st8(self + (69), (uint8_t)(0x18u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st8(self + (73), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    t4 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, t3, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if (xi_ld32(self + (76)) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101f69cb;
    }
    eax = t6;
    ecx = xi_ld32(self + (76));
    edx = t7;
E_101f69c6:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = edx;
    YkWndList_delete_children(XI_CAST(unsigned char *, ecx), edx, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101f69cb: ;
E_101f69cb:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
