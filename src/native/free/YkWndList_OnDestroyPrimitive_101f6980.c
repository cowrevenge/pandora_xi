/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_OnDestroyPrimitive_101f6980.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndList_delete_children_101c7d10.h"

void YkWndList_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    case 0x101f69c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_101f69c6;
    case 0x101f69cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_101f69cb;
    default: break;
    }
E_101f6980:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (76))))((uint32_t)(uintptr_t)(self)));
    t3 = machine_edx;
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st8(self + (68), (uint8_t)(0x20u));
    xi_st8(self + (69), (uint8_t)(0x18u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st8(self + (73), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    t4 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (uint32_t)(uintptr_t)(self), t3, t3, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t5 = machine_edx;
    *out_edx = t5;
    t6 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t7 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    YkWndList_delete_children(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101f69cb: ;
E_101f69cb:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
