/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7160 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d7160_100d7160.h"

/* not converted yet: CXiSkeletonActor_Constructor_1Arg */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#ifdef XI_STACK
#define CXiSkeletonActor_Constructor_1Arg(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CXiSkeletonActor_Constructor_1Arg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CXiSkeletonActor_Constructor_1Arg(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CXiSkeletonActor_Constructor_1Arg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CXiSkeletonActor_Constructor_1Arg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiSkeletonActor_Constructor_1Arg(sp, ...) (CXiSkeletonActor_Constructor_1Arg)(__VA_ARGS__)
#endif
void XiSkeletonActor_fn_100d7160(struct o_100d7160_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (CXiSkeletonActor_Constructor_1Arg(-12, (uintptr_t)param_1, param_2, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (struct o_n16484 *)c_103313e8;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CXiSkeletonActor_Constructor_1Arg

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d7160(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiSkeletonActor_fn_100d7160((struct o_100d7160_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
