/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_b_100f7170.h"
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_100f2370.h"

uint32_t YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_b(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f7180;
    }
    return 2u;
L_100f7180: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (0)));
    t1 = YkWndMessage_do_MsgOperation_InitNormalReplyOperation(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, 0u, 0u, arg3, arg4, 0u, 0u, arg5, arg6);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
