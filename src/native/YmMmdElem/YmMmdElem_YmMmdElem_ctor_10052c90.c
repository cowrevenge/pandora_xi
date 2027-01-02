/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052c90 */
#define XI_TYPED
#include "YmMmdElem_YmMmdElem_ctor_10052c90.h"
#include "CMoElem_Constructor_10044890.h"

void YmMmdElem_YmMmdElem_ctor(struct o_1004e8d0_v13026 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    ((XI_AT(-8) CMoElem_Constructor((struct o_10044890_0 *)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_0 = (struct o_10035940_v52 *)c_1032b238;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMmdElem_YmMmdElem_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmMmdElem_YmMmdElem_ctor((struct o_1004e8d0_v13026 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
