/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101678d0 */
#define XI_TYPED
#include "forward_to_ZoneMap_ReleaseBuffers_stub_101678d0.h"

/* not converted yet: ZoneMap_ReleaseBuffers */
#ifdef XI_JUDGE32
#include "ZoneMap_ReleaseBuffers_10167950.h"
#ifdef XI_STACK
#define ZoneMap_ReleaseBuffers(sp, a0, a2, a3, a4, a5) (ZoneMap_ReleaseBuffers)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ZoneMap_ReleaseBuffers(sp, a0, a2, a3, a4, a5) (ZoneMap_ReleaseBuffers)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ZoneMap_ReleaseBuffers(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ZoneMap_ReleaseBuffers(sp, ...) (ZoneMap_ReleaseBuffers)(__VA_ARGS__)
#endif
uint32_t forward_to_ZoneMap_ReleaseBuffers_stub(uintptr_t *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *param_1 = (uintptr_t)c_10336634;
    return (ZoneMap_ReleaseBuffers(0, (uintptr_t)((struct o_101678d0_3 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return 0u;
}

#undef ZoneMap_ReleaseBuffers

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_ZoneMap_ReleaseBuffers_stub(a0, a1, a2, a3, a4) (XI_SP(a2) forward_to_ZoneMap_ReleaseBuffers_stub((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
