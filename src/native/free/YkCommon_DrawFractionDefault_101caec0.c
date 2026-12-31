/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101caec0 */
#define XI_TYPED
#include "YkCommon_DrawFractionDefault_101caec0.h"
#include "YkCommon_DrawFractionRange_101cad00.h"

void YkCommon_DrawFractionDefault(uintptr_t param_1, uintptr_t param_2, struct o_1003f440_13 *param_3, uintptr_t param_4, uint32_t param_5, uintptr_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_6;
    *out_ecx = param_5;
    *out_edx = param_4;
    (XI_AT(-44) YkCommon_DrawFractionRange(param_4, 0x3f800000, 0x3f800000, 0x3f800000, param_1, (struct o_101177d0_v1302 *)param_3, 0x3f800000, 0x3f800000, 0x3f800000, (*out_edx), 0u, 0u, param_2, param_5, param_6, 0x3f800000, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_DrawFractionDefault(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkCommon_DrawFractionDefault((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1003f440_13 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
