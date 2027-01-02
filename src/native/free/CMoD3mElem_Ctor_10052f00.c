/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052f00 */
#define XI_TYPED
#include "CMoD3mElem_Ctor_10052f00.h"
#include "CMoElem_Constructor_10044890.h"

void CMoD3mElem_Ctor(struct o_100410f0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    ((XI_AT(-8) CMoElem_Constructor((struct o_10044890_0 *)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_0 = (struct o_10035940_v52 *)c_1032ad80;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mElem_Ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CMoD3mElem_Ctor((struct o_100410f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
