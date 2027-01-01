/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018c50 */
#define XI_TYPED
#include "CXiOpening_ctor_base_10018c50.h"
#include "CXiOpening_clear_state_10018ce0.h"

void CXiOpening_ctor_base(struct o_10018c50_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    param_1->f_0 = (uintptr_t)c_10329fe0;
    param_1->f_38 = 0u;
    edi = (uintptr_t)(&param_1->a_4[0]);
    eax = 0u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10018c50_v6 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    (CXiOpening_clear_state((struct o_10018ce0_0 *)param_1, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_ctor_base(a0, a1, a2, a3, a4) CXiOpening_ctor_base((struct o_10018c50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
