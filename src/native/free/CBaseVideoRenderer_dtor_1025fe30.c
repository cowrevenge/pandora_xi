/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fe30 */
#define XI_TYPED
#include "CBaseVideoRenderer_dtor_1025fe30.h"
#include "CBaseRenderer_dtor_1025e3a0.h"

uintptr_t CBaseVideoRenderer_dtor(struct o_1025fe30_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_1025e480_t32 *)c_10340678;
    param_1->f_c = (uintptr_t)(&g_10340638);
    param_1->f_10 = (uintptr_t)c_10340624;
    param_1->f_e0 = (uintptr_t)c_10340600;
    param_1->f_e4 = (uintptr_t)c_103405ec;
    return ((XI_AT(0) CBaseRenderer_dtor((struct o_1025e3a0_0 *)((struct o_1025e380_0 *)(*out_ecx)), 0u, (uint32_t)(*out_edx), 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_dtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseVideoRenderer_dtor((struct o_1025fe30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
