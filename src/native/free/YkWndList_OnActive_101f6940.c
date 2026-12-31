/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_OnActive_101f6940.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"

uint32_t YkWndList_OnActive(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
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
    case 0x101f6953u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f6953;
    case 0x101f6961u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f6961;
    default: break;
    }
E_101f6940:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (72))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
    t3 = (*out_edx);
    if ((uint8_t)arg1 != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_101f6961;
    }
    eax = t2;
    edx = t3;
E_101f6953:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (uint32_t)(uintptr_t)(YkWndList_YkWndList_PrintHelp(0u, (struct YkWndList *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_101f6961: ;
E_101f6961:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
}
