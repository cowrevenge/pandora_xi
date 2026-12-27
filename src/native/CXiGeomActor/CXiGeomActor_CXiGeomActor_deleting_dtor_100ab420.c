/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab420 */
#define XI_TYPED
#include "CXiGeomActor_CXiGeomActor_deleting_dtor_100ab420.h"

/* not converted yet: XiDancerActor_dtor_thunk_100ab440 */
#ifdef XI_JUDGE32
#include "XiDancerActor_dtor_thunk_100ab440_100ab440.h"
#define XiDancerActor_dtor_thunk_100ab440(a0, a1, a3, a4) (XiDancerActor_dtor_thunk_100ab440)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiDancerActor_dtor_thunk_100ab440(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CXiGeomActor_CXiGeomActor_deleting_dtor(struct o_100ab420_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiDancerActor_dtor_thunk_100ab440((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiGeomActor_CXiGeomActor_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CXiGeomActor_CXiGeomActor_deleting_dtor((struct o_100ab420_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
