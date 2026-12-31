/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262a10 */
#define XI_TYPED
#include "CBasePin_SetMediaType_10262a10.h"
#include "CMediaType_Set_1026a2d0.h"

void CBasePin_SetMediaType(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t uVar1;
    uVar1 = (XI_AT(0) CMediaType_Set(((struct o_10262a10_4 *)(*out_ecx)), ((struct o_1025fd40_8 *)(*out_eax)), 0u, 0u, param_2, (uint32_t)(*out_edx), 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    *out_eax = (uint32_t)(uVar1 & (((-1) < ((int)uVar1)) - 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_SetMediaType(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CBasePin_SetMediaType((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
