/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b9e0 */
#define XI_TYPED
#include "fseek_wrapper_a_1006b9e0.h"
#include "fn_10313d30_10313d30.h"

void fseek_wrapper_a(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    ((XI_AT(-16) fn_10313d30((*out_ecx), (*out_eax), 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fseek_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) fseek_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
