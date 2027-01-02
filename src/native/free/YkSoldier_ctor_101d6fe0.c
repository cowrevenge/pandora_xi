/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6fe0 */
#define XI_TYPED
#include "YkSoldier_ctor_101d6fe0.h"
#include "YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_101d6e70.h"

void YkSoldier_ctor(struct o_10019270_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_103385d0;
    (XI_AT(-12) YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1(0u, (struct o_101d6e70_1 *)param_1, param_2, param_2, (uint32_t)(*out_edx), in_esi, (struct o_101d6e70_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_ctor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkSoldier_ctor((struct o_10019270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
