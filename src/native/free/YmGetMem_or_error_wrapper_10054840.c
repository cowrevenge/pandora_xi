/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054840 */
#define XI_TYPED
#include "YmGetMem_or_error_wrapper_10054840.h"

/* not converted yet: YmGetMem_or_error */
#ifdef XI_JUDGE32
#include "YmGetMem_or_error_100286b0.h"
#define YmGetMem_or_error(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(YmGetMem_or_error)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t YmGetMem_or_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmGetMem_or_error_wrapper(uintptr_t param_1, struct o_10052a60_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    YmGetMem_or_error(0x0u, 0u, (*out_ecx), (*out_eax), 1u, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    g_1047d12c = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGetMem_or_error_wrapper(a0, a1, a2, a3, a4, a5) YmGetMem_or_error_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10052a60_3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
