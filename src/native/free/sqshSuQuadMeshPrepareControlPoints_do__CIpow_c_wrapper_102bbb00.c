/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bbb00 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_c_wrapper_102bbb00.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_c_102bbb30.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_c_wrapper(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, struct o_10111a60_12 *param_4, struct o_10111a60_12 *param_5, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = (uintptr_t)param_5;
    *out_ecx = (uintptr_t)param_4;
    *out_edx = param_2;
    ((XI_AT(-24) sqshSuQuadMeshPrepareControlPoints_do__CIpow_c(0u, (uintptr_t)((struct o_10111a60_12 *)(*out_ecx)), (struct o_102bbb30_2 *)param_4, (struct o_102bb300_1 *)param_5, param_1, param_2, (uintptr_t)param_5, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, (struct o_10001520_v178 *)in_esi, param_3, param_2, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow_c_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) sqshSuQuadMeshPrepareControlPoints_do__CIpow_c_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10111a60_12 *)(uintptr_t)(a3), (struct o_10111a60_12 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
