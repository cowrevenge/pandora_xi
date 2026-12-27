/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ba10 */
#define XI_TYPED
#include "fseek_wrapper_1006ba10.h"
#include "fn_10313d30_10313d30.h"

void fseek_wrapper(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-16) fn_10313d30(in_eax, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fseek_wrapper(a0, a1, a2, a3) (XI_SP(a2) fseek_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
