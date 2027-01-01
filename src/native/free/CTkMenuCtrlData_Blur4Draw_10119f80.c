/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119f80 */
#define XI_TYPED
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient_10119fb0.h"

void CTkMenuCtrlData_Blur4Draw(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_5;
    *out_edx = param_4;
    (XI_AT(-32) CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(0u, (struct o_10119fb0_1 *)((struct o_10119f80_8 *)(*out_ecx)), (uintptr_t)((struct o_10119f80_8 *)(*out_ecx)), param_1, param_2, in_esi, 0x3f800000, 0x3f800000, param_4, param_5, in_esi, param_1, param_2, param_3, 0x3f800000, 0x3f800000, param_4, param_5, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_Blur4Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkMenuCtrlData_Blur4Draw((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
