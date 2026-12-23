/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f24b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"
#include "FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks_100f39e0.h"

uint32_t FFMsg_MsgOperation_InitFriendCheckOperation(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (32)) != 0u)
    {
        ecx = xi_ld32(self + (32));
        goto L_100f24c1;
    }
    return 0x10u;
L_100f24c1: ;
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) == 0u)
    {
        xi_st16(self + (8), (uint16_t)(1u));
    }
    t1 = (arg1 & 0xffff0000u) | xi_ld16(self + (8));
    *out_eax = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), t1, arg1, arg2, arg3, arg4, arg5, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_eax));
    return t2;
    return 0u;
}
