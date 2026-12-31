/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100742b0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "XiSkeletonActor_fn_10074380_10074380.h"

/* not converted yet: XiSkeletonActor_fn_100743d0 */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_fn_100743d0_100743d0.h"
#ifdef XI_STACK
#define XiSkeletonActor_fn_100743d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiSkeletonActor_fn_100743d0)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiSkeletonActor_fn_100743d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiSkeletonActor_fn_100743d0)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiSkeletonActor_fn_100743d0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_fn_100743d0(sp, ...) (XiSkeletonActor_fn_100743d0)(__VA_ARGS__)
#endif
void XiSkeletonActor_fn_100742b0(struct o_100742b0_0 *param_1, struct o_10047ce0_v391 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_1047d130;
    *out_edx = param_4;
    *out_esi = (*out_ecx);
    uint32_t uVar1;
    char cVar2;
    g_1047d130 = g_1047d130 + 1;
    param_1->f_8 = param_3;
    param_1->f_0 = (uintptr_t)param_2;
    param_1->f_4 = 0;
    param_1->f_c = (uint32_t)((uint32_t)param_4 & (uint32_t)param_5);
    param_1->f_10 = param_5;
    uVar1 = param_2->f_24;
    param_1->f_14 = (uintptr_t)param_2;
    param_1->f_18 = (uint32_t)(-((uint32_t)((((uint8_t)uVar1) & 0x7f) != 1)));
    cVar2 = XiSkeletonActor_fn_10074380(0u, (struct o_10074380_1 *)in_esi, (*out_eax), (struct o_10074380_1 *)(*out_esi), (*out_edx), out_edx, &pnx_callee_esi);
    if (cVar2 == '\0')
    {
        XiSkeletonActor_fn_100743d0(-8, 0x0u, in_esi, in_esi, in_ebx, in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    }
    return;
}

#undef XiSkeletonActor_fn_100743d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100742b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(uintptr_t)(a0), (struct o_10047ce0_v391 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
