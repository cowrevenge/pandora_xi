/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ab40 */
#define XI_TYPED
#include "XiAtelBuff_can_dig_wrapper_a_1009ab40.h"

/* not converted yet: XiAtelBuff_XiAtelBuff_can_dig */
#ifdef XI_JUDGE32
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#define XiAtelBuff_XiAtelBuff_can_dig(a0, a1, a2, a3) (XiAtelBuff_XiAtelBuff_can_dig)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiAtelBuff_XiAtelBuff_can_dig(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiAtelBuff_call_helper_for_SetStatusMotion_shared_step */
#ifdef XI_JUDGE32
#include "XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60.h"
#ifdef XI_STACK
#define XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(XiAtelBuff_call_helper_for_SetStatusMotion_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(XiAtelBuff_call_helper_for_SetStatusMotion_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(sp, ...) (XiAtelBuff_call_helper_for_SetStatusMotion_shared_step)(__VA_ARGS__)
#endif
void XiAtelBuff_can_dig_wrapper_a(void *self, struct o_1009ab40_1 *arg0, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (void)self;
    XiAtelBuff_XiAtelBuff_can_dig((*out_ecx), out_eax, out_ecx, &pnx_callee_edx);
    if (((uint8_t)((uint32_t)(*out_eax))) == 1u)
    {
        uintptr_t adjusted_self = (uint32_t)(*out_ecx) + 0x250u;
        *out_eax = (XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(-8, adjusted_self, (uintptr_t)arg0, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    }
}

#undef XiAtelBuff_XiAtelBuff_can_dig
#undef XiAtelBuff_call_helper_for_SetStatusMotion_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_can_dig_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) XiAtelBuff_can_dig_wrapper_a((void *)(uintptr_t)(a0), (struct o_1009ab40_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
