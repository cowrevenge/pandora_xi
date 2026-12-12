/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f75c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_message_request_open_shared_step_wrapper_100f75c0.h"
#include "pol_message_request_open_shared_step_100f2550.h"

uint32_t pol_message_request_open_shared_step_wrapper(uint32_t arg4, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f75d0;
    }
    return 2u;
L_100f75d0: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (0)));
    t1 = pol_message_request_open_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, 0u, arg3, arg4, &pnx_callee_eax);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
