/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_101e1b40.h"
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"

uint32_t YkWndCombine_Recv_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg1) + (34));
    xi_st8(pnx_sp0 + (-27), (uint8_t)((uint8_t)t1));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (4));
    t4 = xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    xi_st16(pnx_sp0 + (-26), (uint16_t)((uint16_t)t4));
    t5 = xi_ld16(pnx_sp0 + (-24));
    xi_st8(pnx_sp0 + (-28), (uint8_t)((uint8_t)t3));
    xi_st16(pnx_sp0 + (-24), (uint16_t)((uint16_t)(t5 ^ ((t2 ^ t5) & 0x7fffu))));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-22), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(pnx_sp0 + (-18), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(pnx_sp0 + (-14), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-10), (uint32_t)(t9));
    if ((uint8_t)t3 <= 1u)
    {
        eax = t9;
        edx = t8;
        goto L_101e1bb9;
    }
    eax = t9;
    ecx = (ecx & 0xffffff00u) | t3;
    edx = t8;
    if ((uint8_t)ecx != 0xcu) goto L_101e1bc7;
L_101e1bb9: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    (YkWndCombine_Recv_inner_step_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, eax, edi, edx, in_esi, in_esi, (pnx_sp0_src - 0x34u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
L_101e1bc7: ;
    return (uint32_t)(eax);
}
