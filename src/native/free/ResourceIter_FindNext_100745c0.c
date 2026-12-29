/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100745c0 */
#define XI_TYPED
#include "ResourceIter_FindNext_100745c0.h"

/* not converted yet: XiSkeletonActor_fn_100743d0 */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_fn_100743d0_100743d0.h"
#ifdef XI_STACK
#define XiSkeletonActor_fn_100743d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) (XiSkeletonActor_fn_100743d0)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiSkeletonActor_fn_100743d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) (XiSkeletonActor_fn_100743d0)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiSkeletonActor_fn_100743d0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_fn_100743d0(sp, ...) (XiSkeletonActor_fn_100743d0)(__VA_ARGS__)
#endif
void ResourceIter_FindNext(struct o_100745c0_0 *param_1, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t uVar1;
    uVar1 = param_1->f_14;
    (XiSkeletonActor_fn_100743d0(-4, 0x0u, (uintptr_t)param_1, 0u, (uintptr_t)param_1, (uintptr_t)param_1, (uintptr_t)param_1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = uVar1;
    return;
}

#undef XiSkeletonActor_fn_100743d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceIter_FindNext(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ResourceIter_FindNext((struct o_100745c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
