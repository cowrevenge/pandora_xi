/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070f40 */
#define XI_TYPED
#include "CMoTask_InitVariant12_10070f40.h"
#include "CMoTask_Constructor_10074740.h"

void CMoTask_InitVariant12(struct o_10070f40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t edx;
    uintptr_t t1;
    (XI_AT(-8) CMoTask_Constructor((struct o_10074740_0 *)param_1, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    edx = t1;
    param_1->f_0 = (struct o_10037730_v6 *)c_1032c490;
    param_1->f_3c = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_InitVariant12(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CMoTask_InitVariant12((struct o_10070f40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
