/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4bd0 */
#define XI_TYPED
#include "XiChocoboActor2_dtor_100a4bd0.h"

/* not converted yet: XiSkeletonActor_dtor_thunk_thunk */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_dtor_thunk_thunk_100a4bf0.h"
#define XiSkeletonActor_dtor_thunk_thunk(a0, a1, a3, a4) (XiSkeletonActor_dtor_thunk_thunk)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiSkeletonActor_dtor_thunk_thunk(uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void XiChocoboActor2_dtor(struct o_100a4bd0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiSkeletonActor_dtor_thunk_thunk((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, (uintptr_t)out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiChocoboActor2_dtor(a0, a1, a2, a3, a4, a5, a6, a7) XiChocoboActor2_dtor((struct o_100a4bd0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7))
