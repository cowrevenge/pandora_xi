/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a1f0 */
#define XI_TYPED
#include "CMediaType_assign_am_type_1026a1f0.h"
#include "CMediaType_Set_1026a2d0.h"

void CMediaType_assign_am_type(struct o_10263de0_v13 *param_1, struct o_1026a190_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (XI_AT(-8) CMediaType_Set(param_1, param_2, (uintptr_t)*out_ecx, (uintptr_t)*out_edx, (uintptr_t)param_2, (uint32_t)(*out_edx), 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_assign_am_type(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CMediaType_assign_am_type((struct o_10263de0_v13 *)(uintptr_t)(a0), (struct o_1026a190_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
