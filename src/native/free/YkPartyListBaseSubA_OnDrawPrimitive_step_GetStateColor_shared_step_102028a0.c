/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102028a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step_102028a0.h"
#include "YkWndListItem_do_Draw_101ca6c0.h"

uint32_t YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    eax = 0u;
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x64u);
    return (uint32_t)(YkWndListItem_do_Draw(arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), 0x80808080u, 1u, 0u, 0u, edi, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_edx));
}
