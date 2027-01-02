/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136f60 */
#define XI_TYPED
#include "TkInit_inner_step_a_shared_step_10136f60.h"
#include "MacroStorageSelectMenu_do_ClearWords_10136380.h"

void TkInit_inner_step_a_shared_step(struct o_10136f60_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        ((XI_AT(-12) MacroStorageSelectMenu_do_ClearWords((struct o_10136380_0 *)param_1, param_2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_0 = (uintptr_t)c_10333ae0;
    param_1->f_4e = (uint16_t)0u;
    param_1->f_68 = 0;
    param_1->f_6c = (uint16_t)0u;
    param_1->f_58 = 0u;
    param_1->f_5c = 0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) TkInit_inner_step_a_shared_step((struct o_10136f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
