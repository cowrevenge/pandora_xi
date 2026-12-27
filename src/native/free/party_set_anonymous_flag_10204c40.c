/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204c40 */
#define XI_TYPED
#include "party_set_anonymous_flag_10204c40.h"

/* not converted yet: gcConfSet2 */
#ifdef XI_JUDGE32
#include "gcConfSet2_100e46a0.h"
#ifdef XI_STACK
#define gcConfSet2(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcConfSet2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define gcConfSet2(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcConfSet2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t gcConfSet2(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcConfSet2(sp, ...) (gcConfSet2)(__VA_ARGS__)
#endif
void party_set_anonymous_flag(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = gcConfSet2(-12, 6u, (*out_eax), &pnx_callee_eax, &pnx_callee_ecx);
    return;
}

#undef gcConfSet2

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_set_anonymous_flag(a0, a1, a2, a3, a4) (XI_SP(a1) party_set_anonymous_flag((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
