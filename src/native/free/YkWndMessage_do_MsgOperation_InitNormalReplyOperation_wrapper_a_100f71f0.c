/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f71f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_a_100f71f0.h"
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_100f2370.h"

uint32_t YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_a(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f7200;
    }
    return 2u;
L_100f7200: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = YkWndMessage_do_MsgOperation_InitNormalReplyOperation(XI_CAST(unsigned char *, ecx), 9u, arg3, arg4, 0u, 0u, arg5, arg6, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, (pnx_sp0_src - 0x2cu));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
