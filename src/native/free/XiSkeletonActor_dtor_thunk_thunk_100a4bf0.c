/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4bf0 */
#define XI_TYPED
#include "XiSkeletonActor_dtor_thunk_thunk_100a4bf0.h"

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
void XiSkeletonActor_dtor_thunk_thunk(struct o_100a4bd0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_n17312 *)c_1032d710;
    XiSkeletonActor_dtor_thunk(0, (uintptr_t)((struct o_100a4bf0_3 *)(*out_ecx)), in_eax, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx);
    return;
    return;
}

#undef XiSkeletonActor_dtor_thunk

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_dtor_thunk_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) XiSkeletonActor_dtor_thunk_thunk((struct o_100a4bd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
