/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a60 */
#define XI_TYPED
#include "GeneratorClone_AllocWithFallback_10052a60.h"

/* not converted yet: YmGetMem_or_error */
#ifdef XI_JUDGE32
#include "YmGetMem_or_error_100286b0.h"
#define YmGetMem_or_error(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(YmGetMem_or_error)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t YmGetMem_or_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t GeneratorClone_AllocWithFallback(uint32_t arg1, uintptr_t arg2, uint32_t in_edi, struct o_10052a60_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = arg1 + ((uint32_t)arg2 * 4u);
    *out_eax = arg2;
    *out_edx = t1;
    t2 = YmGetMem_or_error(0x0u, (uintptr_t)((void *)(*out_ecx)), t1, 3u, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_AllocWithFallback(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)GeneratorClone_AllocWithFallback((a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10052a60_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
