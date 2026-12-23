/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_101e1eb0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_101e2480.h"

void YkWndCombine_do_game_get_member_indirect_b_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101e1ebbu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1ebb;
    case 0x101e1ed2u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1ed2;
    case 0x101e1ed8u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1ed8;
    case 0x101e1edfu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1edf;
    case 0x101e1ee5u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1ee5;
    case 0x101e1ef7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1ef7;
    case 0x101e1efdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1efd;
    default: break;
    }
E_101e1eb0:
    if (xi_ld32(self + (0)) != arg1)
    {
        eax = xi_ld32(self + (0));
        goto L_101e1ed2;
    }
E_101e1ebb:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(self + (0), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step(XI_CAST(unsigned char *, arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    *out_esi = in_esi;
    return;
L_101e1ed2: ;
E_101e1ed2:
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_101e1efd;
    }
    ecx = eax;
L_101e1ed8: ;
E_101e1ed8:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) == arg1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
        goto L_101e1ef7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
E_101e1edf:
    if (eax != 0u)
    {
        ecx = eax;
        goto L_101e1ed8;
    }
E_101e1ee5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step(XI_CAST(unsigned char *, arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    *out_esi = in_esi;
    return;
L_101e1ef7: ;
E_101e1ef7:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, ecx) + (32), (uint32_t)(t2));
    edx = t2;
L_101e1efd: ;
E_101e1efd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step(XI_CAST(unsigned char *, arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    *out_esi = in_esi;
    return;
}
