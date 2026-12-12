/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper_100f7520.h"
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_100f26d0.h"

uint32_t FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f7538;
    }
    return 2u;
L_100f7538: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    t1 = FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0xffffffffu, arg1, arg2, &pnx_callee_eax);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
