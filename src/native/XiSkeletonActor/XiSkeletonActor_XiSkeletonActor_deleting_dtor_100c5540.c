/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5540 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_deleting_dtor_100c5540.h"

/* not converted yet: XiSkeletonActor_dtor */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_dtor_100c5c00.h"
#define XiSkeletonActor_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17) (XiSkeletonActor_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void XiSkeletonActor_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void XiSkeletonActor_XiSkeletonActor_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_edi, struct o_100a4bd0_0 *in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiSkeletonActor_dtor(0x0u, 0u, param_1, in_edi, *out_edx, (uintptr_t)in_esi, in_fswx, in_pf, in_sf, in_zf, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) XiSkeletonActor_XiSkeletonActor_deleting_dtor((a0), (a1), (a2), (struct o_100a4bd0_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a12))
