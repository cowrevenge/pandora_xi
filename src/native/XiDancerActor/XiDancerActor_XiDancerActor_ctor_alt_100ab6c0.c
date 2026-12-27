/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab6c0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"

/* not converted yet: CXiSkeletonActor_Constructor_1Arg */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#define CXiSkeletonActor_Constructor_1Arg(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CXiSkeletonActor_Constructor_1Arg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CXiSkeletonActor_Constructor_1Arg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiDancerActor_XiDancerActor_ctor_alt(struct o_100ab6c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (CXiSkeletonActor_Constructor_1Arg((uintptr_t)param_1, 0, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (XiActor_CXiActor_Construct((uintptr_t)(&param_1->f_a0c), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (struct o_n4867 *)c_1032f4f0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_ctor_alt(a0, a1, a2, a3) XiDancerActor_XiDancerActor_ctor_alt((struct o_100ab6c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
