/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_101e1d40.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step_101e1cd0.h"

uint32_t YkWndCombine_do_game_get_member_indirect_b_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a((uint32_t)(uintptr_t)(self)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_101e1d64;
    eax = t1;
    ecx = t2;
    edx = t3;
L_101e1d4c: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (8)) >> 0xfu == 0u) goto L_101e1d66;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)((YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step((uint32_t)(uintptr_t)(self), eax, &pnx_callee_eax), pnx_callee_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101e1d4c;
    }
L_101e1d64: ;
    eax = 0u;
L_101e1d66: ;
    return eax;
    return eax;
}
