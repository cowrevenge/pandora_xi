/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "currency_window_OnDrawPrimitive_step_OnDrawPrimitive_1022a860.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"

void currency_window_OnDrawPrimitive_step_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1022a868u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022a868;
    case 0x1022a87du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022a87d;
    case 0x1022a88bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1022a88b;
    case 0x1022a88fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1022a88f;
    case 0x1022a897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1022a897;
    case 0x1022a898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1022a898;
    case 0x1022a89cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1022a89c;
    case 0x1022a8a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1022a8a5;
    default: break;
    }
E_1022a860:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (menu_abisortw_fn_10221f50(0u, (struct menu_abisortw *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    edx = t1;
E_1022a868:
    t2 = xi_ld16(XI_PTR(unsigned char *, 0x103865e6u + xi_ld32(self + (48)) * 8u));
    *out_eax = t2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t2, 0u, pnx_esp, 0xeu, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1022a87d:
    if (eax == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        goto L_1022a898;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_1022a88b:
    if (ecx == 0u) goto L_1022a8a5;
E_1022a88f:
    pnx_esp = pnx_sp0_src - 0x0u;
    (CTkHelp_SetHelpString(eax, eax, eax, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1022a897:
    *out_esi = in_esi;
    return;
L_1022a898: ;
E_1022a898:
    if (ecx != 0u)
    {
E_1022a89c:
        pnx_esp = pnx_sp0_src - 0x0u;
        (CTkHelp_SetHelpString(ecx, 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
L_1022a8a5: ;
E_1022a8a5:
    *out_esi = in_esi;
    return;
}
