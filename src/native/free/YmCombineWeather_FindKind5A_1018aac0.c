/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018aac0 */
#define XI_TYPED
#include "YmCombineWeather_FindKind5A_1018aac0.h"

/* not converted yet: Resource_FindInChainByKind */
#ifdef XI_JUDGE32
#include "Resource_FindInChainByKind_10072540.h"
#define Resource_FindInChainByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (Resource_FindInChainByKind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
extern void Resource_FindInChainByKind(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmCombineWeather_FindKind5A(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, struct o_1018aac0_3 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (Resource_FindInChainByKind(0x0u, 0u, (uint32_t)(*out_ecx), 5u, 0u, 270052064u, 0u, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_FindKind5A(a0, a1, a2, a3, a4, a5, a6) YmCombineWeather_FindKind5A((a0), (a1), (a2), (struct o_1018aac0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
