/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fe30 */
#define XI_TYPED
#include "CBaseVideoRenderer_dtor_1025fe30.h"

/* not converted yet: CBaseRenderer_dtor */
#ifdef XI_JUDGE32
#include "CBaseRenderer_dtor_1025e3a0.h"
#define CBaseRenderer_dtor(a0, a1, a2, a3, a4, a6, a7, a8) (CBaseRenderer_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void CBaseRenderer_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CBaseVideoRenderer_dtor(struct o_1025fe30_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_n4939 *)c_10340678;
    param_1->f_c = (uintptr_t)(&g_10340638);
    param_1->f_10 = (uintptr_t)c_10340624;
    param_1->f_e0 = (uintptr_t)c_10340600;
    param_1->f_e4 = (uintptr_t)c_103405ec;
    (CBaseRenderer_dtor((uintptr_t)((struct o_1021df90_v18 *)(*out_ecx)), 0u, (uint32_t)(*out_edx), 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_dtor(a0, a1, a2, a3, a4) CBaseVideoRenderer_dtor((struct o_1025fe30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
