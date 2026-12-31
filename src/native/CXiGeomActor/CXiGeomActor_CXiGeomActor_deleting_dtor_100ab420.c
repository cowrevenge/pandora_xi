/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab420 */
#define XI_TYPED
#include "CXiGeomActor_CXiGeomActor_deleting_dtor_100ab420.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: XiDancerActor_dtor_thunk_100ab440 */
#ifdef XI_JUDGE32
#include "XiDancerActor_dtor_thunk_100ab440_100ab440.h"
#ifdef XI_STACK
#define XiDancerActor_dtor_thunk_100ab440(sp, a0, a1, a3, a4) (XiDancerActor_dtor_thunk_100ab440)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define XiDancerActor_dtor_thunk_100ab440(sp, a0, a1, a3, a4) (XiDancerActor_dtor_thunk_100ab440)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiDancerActor_dtor_thunk_100ab440(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiDancerActor_dtor_thunk_100ab440(sp, ...) (XiDancerActor_dtor_thunk_100ab440)(__VA_ARGS__)
#endif
void CXiGeomActor_CXiGeomActor_deleting_dtor(struct o_100ab420_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiDancerActor_dtor_thunk_100ab440(-8, (uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef XiDancerActor_dtor_thunk_100ab440

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiGeomActor_CXiGeomActor_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CXiGeomActor_CXiGeomActor_deleting_dtor((struct o_100ab420_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
