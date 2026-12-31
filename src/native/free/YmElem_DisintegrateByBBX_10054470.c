/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054470 */
#define XI_TYPED
#include "YmElem_DisintegrateByBBX_10054470.h"

/* not converted yet: YmGenerater_fn_10053840 */
#ifdef XI_JUDGE32
#include "YmGenerater_fn_10053840_10053840.h"
#ifdef XI_STACK
#define YmGenerater_fn_10053840(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (YmGenerater_fn_10053840)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define YmGenerater_fn_10053840(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (YmGenerater_fn_10053840)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void YmGenerater_fn_10053840(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_fn_10053840(sp, ...) (YmGenerater_fn_10053840)(__VA_ARGS__)
#endif
void YmElem_DisintegrateByBBX(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (YmGenerater_fn_10053840(0, (uintptr_t)((struct o_10054470_2 *)(*out_ecx)), (*out_edx), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
    return;
}

#undef YmGenerater_fn_10053840

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_DisintegrateByBBX(a0, a1, a2, a3) (XI_SP(a1) YmElem_DisintegrateByBBX((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
