/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d71d0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d71d0_100d71d0.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"

/* not converted yet: CXiSkeletonActor_Constructor_3Arg */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_Constructor_3Arg_100c56e0.h"
#ifdef XI_STACK
#define CXiSkeletonActor_Constructor_3Arg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) (CXiSkeletonActor_Constructor_3Arg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define CXiSkeletonActor_Constructor_3Arg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) (CXiSkeletonActor_Constructor_3Arg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void CXiSkeletonActor_Constructor_3Arg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiSkeletonActor_Constructor_3Arg(sp, ...) (CXiSkeletonActor_Constructor_3Arg)(__VA_ARGS__)
#endif
void XiSkeletonActor_fn_100d71d0(struct o_100d71a0_0 *param_1, uintptr_t param_2, void *param_3, uint32_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = param_4;
    *out_edx = param_2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CXiSkeletonActor_Constructor_3Arg(-20, (uintptr_t)param_1, param_2, (uintptr_t)param_3, param_4, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_100d4560_v312 *)c_103313e8;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XiSkeletonActor2_clear_look_state((struct o_100d73e0_0 *)param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef CXiSkeletonActor_Constructor_3Arg

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d71d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiSkeletonActor_fn_100d71d0((struct o_100d71a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
