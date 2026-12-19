/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC_100f2310.h"

uint32_t YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (32)) != 0u)
    {
        ecx = xi_ld32(self + (32));
        goto L_100f2321;
    }
    return 0x10u;
L_100f2321: ;
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) == 0u)
    {
        xi_st16(self + (8), (uint16_t)(1u));
    }
    t1 = (arg1 & 0xffff0000u) | xi_ld16(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall(0x100f36c0u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg8), (uint32_t)(uintptr_t)(arg9)));
    return t2;
    return 0u;
}
