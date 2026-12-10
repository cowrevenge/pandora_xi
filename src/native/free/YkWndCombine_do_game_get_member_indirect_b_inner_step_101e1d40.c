/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_101e1d40.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step_101e1cd0.h"

uint32_t YkWndCombine_do_game_get_member_indirect_b_inner_step(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a((uint32_t)(uintptr_t)(self)), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u) goto L_101e1d64;
    eax = t1;
    ecx = t2;
    edx = t3;
L_101e1d4c: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (8)) >> 0xfu == 0u) goto L_101e1d66;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step((uint32_t)(uintptr_t)(self), eax, &pnx_callee_eax), 0u));
    t5 = in_ecx;
    t6 = machine_edx;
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
