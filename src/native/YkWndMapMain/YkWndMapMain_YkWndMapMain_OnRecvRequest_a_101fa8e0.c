/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa8e0 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_OnRecvRequest_a_101fa8e0.h"
#include "YkWndMapMain_OnRecvRequest_a_reset_member_helper_101fa410.h"

void YkWndMapMain_YkWndMapMain_OnRecvRequest_a(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if ((param_1 & 0x820) != 0)
    {
        (YkWndMapMain_OnRecvRequest_a_reset_member_helper((struct o_101fa410_0 *)((struct o_101fa8e0_2 *)(*out_ecx))), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_OnRecvRequest_a(a0, a1, a2, a3) YkWndMapMain_YkWndMapMain_OnRecvRequest_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
