/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016590 */
#define XI_TYPED
#include "faq_system_stop_wrapper_10016590.h"

/* not converted yet: faq_system_stop */
#ifdef XI_JUDGE32
#include "faq_system_stop_10017690.h"
#ifdef XI_STACK
#define faq_system_stop(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (faq_system_stop)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define faq_system_stop(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (faq_system_stop)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void faq_system_stop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define faq_system_stop(sp, ...) (faq_system_stop)(__VA_ARGS__)
#endif
void faq_system_stop_wrapper(uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (faq_system_stop(-4, 0x0u, 0u, in_ebx, in_edi, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = 0;
    return;
}

#undef faq_system_stop

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_system_stop_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) faq_system_stop_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
