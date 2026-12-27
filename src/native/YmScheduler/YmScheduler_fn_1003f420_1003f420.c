/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003f420 */
#define XI_TYPED
#include "YmScheduler_fn_1003f420_1003f420.h"

/* not converted yet: TexRef_ResolveByName */
#ifdef XI_JUDGE32
#include "TexRef_ResolveByName_10075520.h"
#ifdef XI_STACK
#define TexRef_ResolveByName(sp, a0, a1, a2, a3, a4, a6, a7) (TexRef_ResolveByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define TexRef_ResolveByName(sp, a0, a1, a2, a3, a4, a6, a7) (TexRef_ResolveByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void TexRef_ResolveByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TexRef_ResolveByName(sp, ...) (TexRef_ResolveByName)(__VA_ARGS__)
#endif
void YmScheduler_fn_1003f420(struct o_1003f420_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (TexRef_ResolveByName(-8, (uintptr_t)((uintptr_t *)(*out_ecx)), (uintptr_t)param_1, 0u, (*out_edx), 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    return;
}

#undef TexRef_ResolveByName

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003f420(a0, a1, a2, a3, a4) (XI_SP(a2) YmScheduler_fn_1003f420((struct o_1003f420_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
