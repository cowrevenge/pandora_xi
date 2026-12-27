/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad270 */
#define XI_TYPED
#include "call_gcPreferenceReadSend_stub_101ad270.h"

/* not converted yet: gcPreferenceReadSend */
#ifdef XI_JUDGE32
#include "gcPreferenceReadSend_100f87a0.h"
#ifdef XI_STACK
#define gcPreferenceReadSend(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(gcPreferenceReadSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define gcPreferenceReadSend(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(gcPreferenceReadSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t gcPreferenceReadSend(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcPreferenceReadSend(sp, ...) (gcPreferenceReadSend)(__VA_ARGS__)
#endif
uint32_t call_gcPreferenceReadSend_stub(void *arg, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = ((uint32_t)gcPreferenceReadSend(-8, (uintptr_t)arg, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef gcPreferenceReadSend

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_gcPreferenceReadSend_stub(a0, a1, a2) (XI_SP(a1) call_gcPreferenceReadSend_stub((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
