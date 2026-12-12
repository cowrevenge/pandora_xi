/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgSendKnockMessage2_100f7130.h"
#include "YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC_100f2310.h"

uint32_t gcPMsgSendKnockMessage2(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg3)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f7140;
    }
    return 2u;
L_100f7140: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (0)));
    t1 = YkWndMessage_do_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), arg3, 3u, arg4, arg5, arg6, arg7, arg8, arg9);
    return t1;
    return 0u;
}
