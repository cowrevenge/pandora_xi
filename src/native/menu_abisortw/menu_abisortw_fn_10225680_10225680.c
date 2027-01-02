/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225680 */
#define XI_TYPED
#include "menu_abisortw_fn_10225680_10225680.h"
#include "KaMenuAbility_set_list_count_and_cursor_shared_step_10225600.h"

void menu_abisortw_fn_10225680(struct o_10225680_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    struct o_10225680_v0 *puVar1;
    uint32_t uVar2;
    puVar1 = param_1->f_64;
    if (((puVar1 == 0) || (((int32_t)param_1->f_68) == 0)) || (g_1066715c == 0))
    {
        *out_eax = 0;
        return;
    }
    uVar2 = (uint32_t)KaMenuAbility_set_list_count_and_cursor_shared_step(param_2, puVar1->f_0, (struct o_10225600_2 *)(&puVar1->a_4[0]), (*out_edx), &pnx_callee_edx);
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10225680(a0, a1, a2, a3) menu_abisortw_fn_10225680((struct o_10225680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
