/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10256ec0 */
#define XI_TYPED
#include "game_do_game_do_std_Xran_shared_step_d_10256ec0.h"
#include "operator_delete_10311bf0.h"

void game_do_game_do_std_Xran_shared_step_d(struct o_10255380_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    char cVar1;
    uint8_t *iVar2;
    iVar2 = param_1->a_0[0].f_4;
    if (iVar2 != 0)
    {
        cVar1 = iVar2[-1];
        if ((cVar1 == '\0') || (cVar1 == (-1)))
        {
            *out_eax = (XI_AT(-8) operator_delete((uintptr_t)(iVar2 + (-1)), out_eax, &pnx_callee_ecx));
        }
        else
        {
            iVar2[-1] = (uint8_t)(cVar1 + (-1));
        }
    }
    param_1->a_0[0].f_4 = 0;
    param_1->a_0[0].f_8 = 0;
    param_1->a_0[0].f_c = 0;
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((uintptr_t)param_1, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran_shared_step_d(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) game_do_game_do_std_Xran_shared_step_d((struct o_10255380_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
