/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102145c0 */
#define XI_TYPED
#include "menu_do_doKeydown_inner_step_d_102145c0.h"
#include "menu_do_C_a_102146f0.h"

void menu_do_doKeydown_inner_step_d(struct o_102145c0_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t t1;
    t1 = ((param_1->f_16a + param_1->f_16c) + param_1->a_88[(int32_t)((uint32_t)param_1->f_144)]->f_1a) + ((uint32_t)((int16_t)param_1->a_88[(int32_t)((uint32_t)param_1->f_144)]->f_16));
    (XI_AT(-16) menu_do_C_a((struct o_102146f0_0 *)param_1, param_2, t1, param_2));
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_doKeydown_inner_step_d(a0, a1, a2, a3, a4) (XI_SP(a3) menu_do_doKeydown_inner_step_d((struct o_102145c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
