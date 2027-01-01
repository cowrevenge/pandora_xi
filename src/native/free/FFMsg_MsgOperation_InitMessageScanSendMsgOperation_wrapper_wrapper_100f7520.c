/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7520 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper_100f7520.h"
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_100f26d0.h"

uintptr_t FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper(uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007eb60_v100 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1007eb60_v100 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        goto L_100f7538;
    }
    return 2u;
L_100f7538:;
    l_8.f_0 = 0u;
    ((struct o_10002780_0 *)&l_8.f_4)->f_0 = 0u;
    l_c.f_0 = arg2;
    l_10.f_0 = arg1;
    l_14.f_0 = 0xffffffffu;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = arg1;
    t1 = (XI_AT(-28) FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper((struct o_100f24b0_0 *)ecx, arg2, (uintptr_t)(&l_8), 0xffffffffu, arg1, &pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
