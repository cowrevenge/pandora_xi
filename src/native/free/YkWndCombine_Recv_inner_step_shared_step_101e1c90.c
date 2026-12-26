/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_101e1dc0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_101e1bd0.h"
#include "YkWndCombine_do_game_get_member_indirect_b_101e1d70.h"

void YkWndCombine_Recv_inner_step_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101e1ca2u: eax = in_eax; edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1ca2;
    case 0x101e1cadu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1cad;
    case 0x101e1cb7u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1cb7;
    case 0x101e1cbcu: eax = in_eax; edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1cbc;
    default: break;
    }
E_101e1c90:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(YkWndCombine_Recv_inner_step_shared_step_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, 0u, in_edx, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_101e1cbc;
    eax = t1;
    edx = t2;
E_101e1ca2:
    if ((uint8_t)arg2 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_101e1cb7;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
E_101e1cad:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (YkWndCombine_do_game_get_member_indirect_b((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, 0u, edx, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101e1cb7: ;
E_101e1cb7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (YkWndCombine_Recv_inner_step_shared_step_inner_step((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
L_101e1cbc: ;
E_101e1cbc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
