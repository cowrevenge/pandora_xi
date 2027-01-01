/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab6c0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"

/* not converted yet: XiActor_CXiActor_Construct */
#ifdef XI_JUDGE32
#include "XiActor_CXiActor_Construct_1008a120.h"
#ifdef XI_STACK
#define XiActor_CXiActor_Construct(sp, a0, a2, a3, a4, a5) (XiActor_CXiActor_Construct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiActor_CXiActor_Construct(sp, a0, a2, a3, a4, a5) (XiActor_CXiActor_Construct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiActor_CXiActor_Construct(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiActor_CXiActor_Construct(sp, ...) (XiActor_CXiActor_Construct)(__VA_ARGS__)
#endif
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
void XiDancerActor_XiDancerActor_ctor_alt(struct o_100ab6c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CXiSkeletonActor_Constructor_1Arg(-12, (uintptr_t)param_1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_esi = reg_esi;
        (XiActor_CXiActor_Construct(-8, (uintptr_t)(&param_1->p_a0c), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_100d4560_v312 *)c_1032f4f0;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef XiActor_CXiActor_Construct
#undef CXiSkeletonActor_Constructor_1Arg

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_ctor_alt(a0, a1, a2, a3) (XI_SP(a1) XiDancerActor_XiDancerActor_ctor_alt((struct o_100ab6c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
