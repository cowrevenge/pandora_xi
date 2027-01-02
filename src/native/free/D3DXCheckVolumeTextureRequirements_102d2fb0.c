/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2fb0 */
#define XI_TYPED
#include "D3DXCheckVolumeTextureRequirements_102d2fb0.h"
#include "CheckTextureRequirements_102d2c36.h"

void D3DXCheckVolumeTextureRequirements(uintptr_t param_1, struct o_10002760_0 *param_2, struct o_10002760_0 *param_3, struct x_XiDateTime *param_4, struct o_10002760_0 *param_5, uintptr_t param_6, struct o_10002760_0 *param_7, uintptr_t param_8, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = param_6;
    *out_eax = (XI_AT(-40) CheckTextureRequirements(0u, (uintptr_t *)param_4, (uintptr_t *)param_5, (uintptr_t *)param_7, param_8, 4, (uintptr_t)param_2, (uintptr_t *)param_3, (uint32_t)param_8, 4, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCheckVolumeTextureRequirements(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) D3DXCheckVolumeTextureRequirements((uintptr_t)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct x_XiDateTime *)(uintptr_t)(a3), (struct o_10002760_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10002760_0 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
