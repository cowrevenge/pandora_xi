/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205270 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet_10205270.h"

/* not converted yet: gcGroupBreakupSet */
#ifdef XI_JUDGE32
#include "gcGroupBreakupSet_100e9090.h"
#ifdef XI_STACK
#define gcGroupBreakupSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupBreakupSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define gcGroupBreakupSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupBreakupSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t gcGroupBreakupSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcGroupBreakupSet(sp, ...) (gcGroupBreakupSet)(__VA_ARGS__)
#endif
void YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((uint32_t)gcGroupBreakupSet(-8, 5u, (*out_eax), (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    return;
}

#undef gcGroupBreakupSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet(a0, a1, a2, a3) (XI_SP(a1) YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
