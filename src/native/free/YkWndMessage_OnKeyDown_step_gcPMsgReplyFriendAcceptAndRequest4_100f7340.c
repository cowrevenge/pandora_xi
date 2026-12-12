/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4_100f7340.h"
#include "gcPMsgReplyFriendAcceptAndRequest4_100f23e0.h"

uint32_t YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg3)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f7350;
    }
    return 2u;
L_100f7350: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (0)));
    t1 = gcPMsgReplyFriendAcceptAndRequest4(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), arg3, arg4, arg5, arg6, 0x103d3c84u, arg7, 0x103d3c84u, arg8, arg9);
    return t1;
    return 0u;
}
