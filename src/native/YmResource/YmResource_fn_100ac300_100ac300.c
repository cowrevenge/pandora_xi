/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac300 */
#define XI_TYPED
#include "YmResource_fn_100ac300_100ac300.h"

/* not converted yet: CXiDollActor_wraps_DeleteMcb */
#ifdef XI_JUDGE32
#include "CXiDollActor_wraps_DeleteMcb_100abe80.h"
#ifdef XI_STACK
#define CXiDollActor_wraps_DeleteMcb(sp, a0, a1, a2, a4, a5, a6, a7) (CXiDollActor_wraps_DeleteMcb)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define CXiDollActor_wraps_DeleteMcb(sp, a0, a1, a2, a4, a5, a6, a7) (CXiDollActor_wraps_DeleteMcb)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void CXiDollActor_wraps_DeleteMcb(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiDollActor_wraps_DeleteMcb(sp, ...) (CXiDollActor_wraps_DeleteMcb)(__VA_ARGS__)
#endif
uintptr_t YmResource_fn_100ac300(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return (CXiDollActor_wraps_DeleteMcb(0, (uintptr_t)((struct o_100ac300_2 *)(*out_ecx)), (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return 0u;
}

#undef CXiDollActor_wraps_DeleteMcb

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_100ac300(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YmResource_fn_100ac300((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
