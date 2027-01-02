/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2f60 */
#define XI_TYPED
#include "D3DXCheckTextureRequirements_102d2f60.h"
#include "CheckTextureRequirements_102d2c36.h"

void D3DXCheckTextureRequirements(uintptr_t param_1, struct o_10002760_0 *param_2, struct o_10002760_0 *param_3, struct o_10002760_0 *param_4, uintptr_t param_5, struct o_10002760_0 *param_6, uintptr_t param_7, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = param_5;
    *out_eax = (XI_AT(-40) CheckTextureRequirements(0u, 0, (uintptr_t *)param_4, (uintptr_t *)param_6, param_7, 3, (uintptr_t)param_2, (uintptr_t *)param_3, (uint32_t)param_7, 3, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, param_1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCheckTextureRequirements(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) D3DXCheckTextureRequirements((uintptr_t)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct o_10002760_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10002760_0 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
