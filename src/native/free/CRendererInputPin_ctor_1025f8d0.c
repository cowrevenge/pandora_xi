/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f8d0 */
#define XI_TYPED
#include "CRendererInputPin_ctor_1025f8d0.h"
#include "CBaseInputPin_ctor_10263330.h"

void CRendererInputPin_ctor(struct o_1025f8d0_0 *param_1, struct o_1025f8d0_1 *param_2, uintptr_t param_3, struct o_10001e70_v183 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_4;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-32) CBaseInputPin_ctor((struct o_10263330_0 *)param_1, 0, (uintptr_t)param_2, (uintptr_t)(&param_2->p_7c), param_3, param_4, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_d8 = (struct o_n16208 **)param_2;
    param_1->f_0 = (uintptr_t)c_103405b0;
    param_1->f_c = (uintptr_t)c_10340568;
    param_1->f_10 = (uintptr_t)c_10340550;
    param_1->f_98 = (uintptr_t)c_1034052c;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CRendererInputPin_ctor((struct o_1025f8d0_0 *)(uintptr_t)(a0), (struct o_1025f8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
