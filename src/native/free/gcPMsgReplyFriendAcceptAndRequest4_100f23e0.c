/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f23e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgReplyFriendAcceptAndRequest4_100f23e0.h"
#include "FFMsg_MsgOperation_InitReplyAndRequestOperation_100f3860.h"

uint32_t gcPMsgReplyFriendAcceptAndRequest4(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (32)) != 0u)
    {
        ecx = xi_ld32(self + (32));
        goto L_100f23f1;
    }
    return 0x10u;
L_100f23f1: ;
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) == 0u)
    {
        xi_st16(self + (8), (uint16_t)(1u));
    }
    t1 = (arg1 & 0xffff0000u) | xi_ld16(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((FFMsg_MsgOperation_InitReplyAndRequestOperation(ecx, (uint32_t)(uintptr_t)(self), t1, XI_CAST(uint32_t *, arg1), arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x34u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax));
    return t2;
    return 0u;
}
