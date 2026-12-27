/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d8e0 */
#define XI_TYPED
#include "YmScheduler_fn_1002d8e0_1002d8e0.h"

/* not converted yet: YmScheduler_fn_1002d8f0 */
#ifdef XI_JUDGE32
#include "YmScheduler_fn_1002d8f0_1002d8f0.h"
#ifdef XI_STACK
#define YmScheduler_fn_1002d8f0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (YmScheduler_fn_1002d8f0)((a0), (struct YmScheduler *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define YmScheduler_fn_1002d8f0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (YmScheduler_fn_1002d8f0)((a0), (struct YmScheduler *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void YmScheduler_fn_1002d8f0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmScheduler_fn_1002d8f0(sp, ...) (YmScheduler_fn_1002d8f0)(__VA_ARGS__)
#endif
void YmScheduler_fn_1002d8e0(uint32_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (YmScheduler_fn_1002d8f0(-4, 0x0u, 0u, (*out_ecx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return;
}

#undef YmScheduler_fn_1002d8f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1002d8e0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmScheduler_fn_1002d8e0((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
