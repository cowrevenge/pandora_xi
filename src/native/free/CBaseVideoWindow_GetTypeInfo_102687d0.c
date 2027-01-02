/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102687d0 */
#define XI_TYPED
#include "CBaseVideoWindow_GetTypeInfo_102687d0.h"
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"

void CBaseVideoWindow_GetTypeInfo(uint32_t param_1, uint32_t param_2, void *param_3, struct o_10266bc0_v251 **param_4, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_4;
    *out_ecx = (uintptr_t)param_3;
    *out_edx = param_2;
    *out_eax = (XI_AT(-24) CBaseDispatch_GetTypeInfo(0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_3, param_1 + 0x10, param_1 + 0x10, param_2, in_ebp, (uintptr_t)param_4, in_edi, (*out_edx), in_esi, (struct x_XiDateTime *)in_ebp, in_edi, in_esi, param_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoWindow_GetTypeInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CBaseVideoWindow_GetTypeInfo((a0), (a1), (void *)(uintptr_t)(a2), (struct o_10266bc0_v251 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
