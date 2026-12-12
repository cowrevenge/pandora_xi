/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper_100f7020.h"
#include "FFPMsg_do_do_MsgOperation_allocateMessageArea_100f2240.h"

uint32_t FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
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
        goto L_100f7030;
    }
    return 2u;
L_100f7030: ;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = FFPMsg_do_do_MsgOperation_allocateMessageArea(XI_CAST(unsigned char *, ecx), arg1, 0u, arg2, arg3, 0u, 0u, arg4, arg5);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
