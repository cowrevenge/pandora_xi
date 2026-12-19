/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312ce9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CIpow_fragment_10312ce9_10312ce9.h"
#include "free_fload_withFB_1031b1c5_1031b1c5.h"

uint32_t free_CIpow_fragment_10312ce9(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* 10312ce9: lea edx, [esp + 0xc] */
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));

    /* 10312ced: call 0x1031b1c5
     * __fload_withFB is cdecl here (bare ret, caller pops).  It receives ecx unchanged
     * and edx as set above.  The call pushes the continuation address 0x10312cf2, so
     * when it returns we are logically at 0x10312cf2 with esp == (uint32_t)(uintptr_t)(pnx_sp0 + (-4)).
     */
    free_fload_withFB_1031b1c5(0u, &pnx_callee_st, &pnx_callee_top, 0u);

    /* Fall through / tail call to 0x10312cf2.
     * The continuation expects the original four stack arguments above its own return
     * address.  Since the previous call left [esp] == 0x10312cf2, use cow_cdecl with
     * the original stack arguments to preserve the observable tail-call behaviour.
     */
    pnx_gcall(0x10312cf2u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(a), (uint32_t)(uintptr_t)(b), (uint32_t)(uintptr_t)(c), (uint32_t)(uintptr_t)(d));

    return in_eax;
    return 0u;
}
