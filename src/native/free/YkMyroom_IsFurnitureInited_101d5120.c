/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5120 */
#define XI_TYPED
#include "YkMyroom_IsFurnitureInited_101d5120.h"
#include "YkMyroom_YkMyroom_remove_all_furniture_101d5140.h"

void YkMyroom_IsFurnitureInited(struct o_101d5120_0 *param_1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = ((XI_AT(-12) YkMyroom_YkMyroom_remove_all_furniture(0u, (uintptr_t)param_1, 1, 1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_eax = ((XI_AT(-12) YkMyroom_YkMyroom_remove_all_furniture(0u, (uintptr_t)param_1, 9u, 9u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_IsFurnitureInited(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkMyroom_IsFurnitureInited((struct o_101d5120_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
