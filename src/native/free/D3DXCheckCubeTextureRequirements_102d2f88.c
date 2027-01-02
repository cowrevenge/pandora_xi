/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2f88 */
#define XI_TYPED
#include "D3DXCheckCubeTextureRequirements_102d2f88.h"
#include "CheckTextureRequirements_102d2c36.h"

void D3DXCheckCubeTextureRequirements(uintptr_t param_1, struct o_10002760_0 *param_2, struct o_10002760_0 *param_3, uintptr_t param_4, struct o_10002760_0 *param_5, uintptr_t param_6, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = param_4;
    *out_eax = (XI_AT(-40) CheckTextureRequirements(0u, 0, (uintptr_t *)param_3, (uintptr_t *)param_5, param_6, 5, (uintptr_t)param_2, (uintptr_t *)param_2, (uint32_t)param_6, 5, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    *out_edx = pnx_callee_edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCheckCubeTextureRequirements(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) D3DXCheckCubeTextureRequirements((uintptr_t)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10002760_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
