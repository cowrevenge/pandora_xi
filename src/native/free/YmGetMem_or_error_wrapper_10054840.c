/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054840 */
#define XI_TYPED
#include "YmGetMem_or_error_wrapper_10054840.h"
#include "YmGetMem_or_error_100286b0.h"

void YmGetMem_or_error_wrapper(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    (XI_AT(-12) YmGetMem_or_error(0u, ((void *)(*out_ecx)), (*out_eax), 1u, 1u, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    g_1047d12c.f_0_4 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGetMem_or_error_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmGetMem_or_error_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
