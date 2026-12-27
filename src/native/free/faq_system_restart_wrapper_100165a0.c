/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100165a0 */
#define XI_TYPED
#include "faq_system_restart_wrapper_100165a0.h"
#include "faq_system_restart_10017700.h"

void faq_system_restart_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    ((XI_AT(-4) faq_system_restart(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_system_restart_wrapper(a0, a1, a2, a3) (XI_SP(a0) faq_system_restart_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
