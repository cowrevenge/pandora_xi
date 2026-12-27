/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100165a0 */
#define XI_TYPED
#include "faq_system_restart_wrapper_100165a0.h"

/* not converted yet: faq_system_restart */
#ifdef XI_JUDGE32
#include "faq_system_restart_10017700.h"
#define faq_system_restart(a1, a2, a3) (faq_system_restart)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void faq_system_restart(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void faq_system_restart_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (faq_system_restart(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_system_restart_wrapper(a0, a1, a2, a3) faq_system_restart_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
