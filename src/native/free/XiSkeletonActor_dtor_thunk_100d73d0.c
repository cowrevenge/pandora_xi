/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d73d0 */
#define XI_TYPED
#include "XiSkeletonActor_dtor_thunk_100d73d0.h"

/* not converted yet: XiSkeletonActor_dtor */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_dtor_100c5c00.h"
#define XiSkeletonActor_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17) (XiSkeletonActor_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void XiSkeletonActor_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void XiSkeletonActor_dtor_thunk(struct o_100a4bd0_0 *param_1, uint32_t in_eax, uint32_t in_edi, struct o_100a4bd0_0 *in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (struct o_n4867 *)c_103313e8;
    (XiSkeletonActor_dtor(0x0u, 0u, (uint32_t)(*out_ecx), in_edi, *out_edx, (uintptr_t)in_esi, in_fswx, in_pf, in_sf, in_zf, in_edi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_dtor_thunk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) XiSkeletonActor_dtor_thunk((struct o_100a4bd0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_100a4bd0_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (a10))
