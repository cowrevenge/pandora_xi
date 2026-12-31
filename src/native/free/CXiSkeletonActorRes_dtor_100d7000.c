/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7000 */
#define XI_TYPED
#include "CXiSkeletonActorRes_dtor_100d7000.h"

/* not converted yet: XiSkeletonActor_fn_100d7050 */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_fn_100d7050_100d7050.h"
#ifdef XI_STACK
#define XiSkeletonActor_fn_100d7050(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(XiSkeletonActor_fn_100d7050)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define XiSkeletonActor_fn_100d7050(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(XiSkeletonActor_fn_100d7050)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t XiSkeletonActor_fn_100d7050(uintptr_t, uintptr_t, uintptr_t *);
#define XiSkeletonActor_fn_100d7050(sp, ...) (XiSkeletonActor_fn_100d7050)(__VA_ARGS__)
#endif
void CXiSkeletonActorRes_dtor(uintptr_t param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = XiSkeletonActor_fn_100d7050(-8, param_1, (*out_edx), out_edx);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = param_1;
    return;
}

#undef XiSkeletonActor_fn_100d7050

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActorRes_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CXiSkeletonActorRes_dtor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
