/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab690 */
#define XI_TYPED
#include "CXiGeomActor_fn_100ab690_100ab690.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: XiDancerActor_dtor_thunk_100ab6b0 */
#ifdef XI_JUDGE32
#include "XiDancerActor_dtor_thunk_100ab6b0_100ab6b0.h"
#ifdef XI_STACK
#define XiDancerActor_dtor_thunk_100ab6b0(sp, a0, a1, a3, a4) (XiDancerActor_dtor_thunk_100ab6b0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define XiDancerActor_dtor_thunk_100ab6b0(sp, a0, a1, a3, a4) (XiDancerActor_dtor_thunk_100ab6b0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiDancerActor_dtor_thunk_100ab6b0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiDancerActor_dtor_thunk_100ab6b0(sp, ...) (XiDancerActor_dtor_thunk_100ab6b0)(__VA_ARGS__)
#endif
void CXiGeomActor_fn_100ab690(struct o_100ab690_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiDancerActor_dtor_thunk_100ab6b0(-8, (uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef XiDancerActor_dtor_thunk_100ab6b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiGeomActor_fn_100ab690(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CXiGeomActor_fn_100ab690((struct o_100ab690_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
