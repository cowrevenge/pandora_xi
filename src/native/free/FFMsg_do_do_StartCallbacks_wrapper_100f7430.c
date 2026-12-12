/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_do_do_StartCallbacks_wrapper_100f7430.h"
#include "FFMsg_do_do_StartCallbacks_100f2500.h"

uint32_t FFMsg_do_do_StartCallbacks_wrapper(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
        goto L_100f7440;
    }
    return 2u;
L_100f7440: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (0)));
    t1 = FFMsg_do_do_StartCallbacks(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), arg3, arg4, 0xau, arg5, arg6);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
