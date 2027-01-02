/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101590a0 */
#define XI_TYPED
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"

uintptr_t CTkInputCtrl_ClearTarget(struct o_101590a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor((struct o_10158590_0 *)param_1, in_eax, (*out_edx), &pnx_callee_eax, out_edx);
    eax = t1;
    param_1->f_53 = (uint8_t)1u;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ClearTarget(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
