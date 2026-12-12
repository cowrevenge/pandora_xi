/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitFriendCheckOperation_wrapper_100f7650.h"
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"

uint32_t FFMsg_MsgOperation_InitFriendCheckOperation_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f7660;
    }
    return 2u;
L_100f7660: ;
    *out_eax = arg2;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = FFMsg_MsgOperation_InitFriendCheckOperation(XI_CAST(unsigned char *, ecx), arg1, arg2, 1u, arg3, arg4, &pnx_callee_eax);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
