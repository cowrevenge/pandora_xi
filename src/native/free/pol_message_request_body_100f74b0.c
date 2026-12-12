/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f74b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_message_request_body_100f74b0.h"
#include "FFPMsg_Ctrl_ScanMessage_100f25f0.h"

uint32_t pol_message_request_body(uint32_t arg4, uint32_t arg5, uint32_t arg3, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f74c0;
    }
    return 2u;
L_100f74c0: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (0)));
    t1 = FFPMsg_Ctrl_ScanMessage(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), arg3, arg4, arg5, &pnx_callee_eax);
    return t1;
    return 0u;
}
