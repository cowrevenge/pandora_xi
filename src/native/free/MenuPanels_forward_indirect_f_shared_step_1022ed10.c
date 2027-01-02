/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ed10 */
#define XI_TYPED
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "operator_delete_10311bf0.h"

uint32_t MenuPanels_forward_indirect_f_shared_step(struct o_1000be50_v55 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = param_1->f_8;
    reg_eax = t1;
    t2 = (uint32_t)(XI_AT(-12) operator_delete(t1, &pnx_callee_eax, out_ecx));
    eax = t2;
    param_1->f_8 = 0u;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_forward_indirect_f_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MenuPanels_forward_indirect_f_shared_step((struct o_1000be50_v55 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
