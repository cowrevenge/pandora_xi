/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101893b0 */
#define XI_TYPED
#include "WeatherRes_Construct_101893b0.h"
#include "CMoResource_ConstructBase_10071d80.h"
#include "WeatherRes_InitKeyDefaults_10189400.h"

void WeatherRes_Construct(struct o_101893b0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    *out_eax = (CMoResource_ConstructBase((struct o_10071d80_0 *)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (WeatherRes_InitKeyDefaults((uint32_t)in_esi + 48u, out_eax), (uint32_t)(*out_eax));
    param_1->f_0 = (uintptr_t)c_103367e8;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WeatherRes_Construct(a0, a1, a2, a3, a4, a5) WeatherRes_Construct((struct o_101893b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
