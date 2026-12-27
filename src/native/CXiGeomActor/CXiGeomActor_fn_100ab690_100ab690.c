/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab690 */
#define XI_TYPED
#include "CXiGeomActor_fn_100ab690_100ab690.h"

/* not converted yet: XiDancerActor_dtor_thunk_100ab6b0 */
#ifdef XI_JUDGE32
#include "XiDancerActor_dtor_thunk_100ab6b0_100ab6b0.h"
#define XiDancerActor_dtor_thunk_100ab6b0(a0, a1, a3, a4) (XiDancerActor_dtor_thunk_100ab6b0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiDancerActor_dtor_thunk_100ab6b0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CXiGeomActor_fn_100ab690(struct o_100a4bd0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiDancerActor_dtor_thunk_100ab6b0((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiGeomActor_fn_100ab690(a0, a1, a2, a3, a4, a5, a6, a7) CXiGeomActor_fn_100ab690((struct o_100a4bd0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
