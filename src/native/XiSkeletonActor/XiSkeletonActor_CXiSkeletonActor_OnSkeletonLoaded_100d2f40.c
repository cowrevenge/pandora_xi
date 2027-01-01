/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2f40 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded_100d2f40.h"

/* not converted yet: CXiSkeletonActor_LoadSkeletonSync */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_LoadSkeletonSync_100d2f60.h"
#ifdef XI_STACK
#define CXiSkeletonActor_LoadSkeletonSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_LoadSkeletonSync)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CXiSkeletonActor_LoadSkeletonSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_LoadSkeletonSync)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CXiSkeletonActor_LoadSkeletonSync(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CXiSkeletonActor_LoadSkeletonSync(sp, ...) (CXiSkeletonActor_LoadSkeletonSync)(__VA_ARGS__)
#endif
void XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded(struct o_100d2f40_0 *param_1, struct o_10026c70_v26 *param_2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = param_2->f_44;
    *out_eax = (uintptr_t)param_2;
    *out_edx = in_edx;
    t2 = ((uint32_t)CXiSkeletonActor_LoadSkeletonSync(-8, 0x0u, (uintptr_t)param_1, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t1));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef CXiSkeletonActor_LoadSkeletonSync

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded((struct o_100d2f40_0 *)(uintptr_t)(a0), (struct o_10026c70_v26 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
