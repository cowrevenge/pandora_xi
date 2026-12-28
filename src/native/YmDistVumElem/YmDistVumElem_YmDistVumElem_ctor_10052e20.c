/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052e20 */
#define XI_TYPED
#include "YmDistVumElem_YmDistVumElem_ctor_10052e20.h"
#include "YmAnmElem_fn_1003fb70_1003fb70.h"

void YmDistVumElem_YmDistVumElem_ctor(struct o_10052e20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-4) YmAnmElem_fn_1003fb70((struct o_1003fb70_0 *)param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_0 = (struct o_10047520_v6 *)c_1032b358;
    param_1->f_176 = (uint16_t)0x1c4;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistVumElem_YmDistVumElem_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmDistVumElem_YmDistVumElem_ctor((struct o_10052e20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
