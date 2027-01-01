/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d0d40 */
#define XI_TYPED
#include "free_SetupSkeletonCallBack_100d0d40_100d0d40.h"
#include "XiActor_SetModel_10085010.h"

/* not converted yet: XiSkeletonActor_XiSkeletonActor_SetSkeleton */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_SetSkeleton_100cf750.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_SetSkeleton(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_SetSkeleton)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiSkeletonActor_XiSkeletonActor_SetSkeleton(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_SetSkeleton)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiSkeletonActor_XiSkeletonActor_SetSkeleton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiSkeletonActor_XiSkeletonActor_SetSkeleton(sp, ...) (XiSkeletonActor_XiSkeletonActor_SetSkeleton)(__VA_ARGS__)
#endif
void free_SetupSkeletonCallBack_100d0d40(struct o_100d0d40_0 *param_1, struct o_10004eb0_0 *param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (param_3 == param_1->f_9ec)
    {
        if (param_2 != 0)
        {
            *out_eax = param_3;
            *out_edx = in_edx;
            t1 = XiActor_SetModel((struct o_10085010_0 *)param_1, (uintptr_t)param_2);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
            XiSkeletonActor_XiSkeletonActor_SetSkeleton(-16, (uintptr_t)param_1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (uintptr_t)param_2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)param_2);
        }
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef XiSkeletonActor_XiSkeletonActor_SetSkeleton

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_SetupSkeletonCallBack_100d0d40(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) free_SetupSkeletonCallBack_100d0d40((struct o_100d0d40_0 *)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
