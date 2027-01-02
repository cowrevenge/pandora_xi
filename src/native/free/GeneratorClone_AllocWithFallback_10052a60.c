/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a60 */
#define XI_TYPED
#include "GeneratorClone_AllocWithFallback_10052a60.h"
#include "YmGetMem_or_error_100286b0.h"

uintptr_t GeneratorClone_AllocWithFallback(uint32_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = arg1 + ((uint32_t)arg2 * 4u);
    *out_eax = arg2;
    *out_edx = t1;
    t2 = (XI_AT(-12) YmGetMem_or_error(0u, ((void *)(*out_ecx)), t1, 3u, in_edi, (*out_edx), in_esi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_AllocWithFallback(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) GeneratorClone_AllocWithFallback((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
