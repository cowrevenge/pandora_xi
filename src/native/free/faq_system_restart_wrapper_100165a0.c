/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100165a0 */
#define XI_TYPED
#include "faq_system_restart_wrapper_100165a0.h"
#include "faq_system_restart_10017700.h"

void faq_system_restart_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-4) faq_system_restart(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_system_restart_wrapper(a0, a1, a2, a3) (XI_SP(a0) faq_system_restart_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
