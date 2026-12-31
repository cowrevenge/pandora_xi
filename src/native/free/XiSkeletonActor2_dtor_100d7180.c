/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7180 */
#define XI_TYPED
#include "XiSkeletonActor2_dtor_100d7180.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: XiSkeletonActor_dtor_thunk */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_dtor_thunk_100d73d0.h"
#ifdef XI_STACK
#define XiSkeletonActor_dtor_thunk(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(XiSkeletonActor_dtor_thunk)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define XiSkeletonActor_dtor_thunk(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(XiSkeletonActor_dtor_thunk)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t XiSkeletonActor_dtor_thunk(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_dtor_thunk(sp, ...) (XiSkeletonActor_dtor_thunk)(__VA_ARGS__)
#endif
void XiSkeletonActor2_dtor(struct o_100a4bf0_3 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = XiSkeletonActor_dtor_thunk(-8, (uintptr_t)param_1, (uint32_t)(*out_eax), 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef XiSkeletonActor_dtor_thunk

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiSkeletonActor2_dtor((struct o_100a4bf0_3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
