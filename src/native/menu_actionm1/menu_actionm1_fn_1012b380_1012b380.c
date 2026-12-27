/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012b380 */
#define XI_TYPED
#include "menu_actionm1_fn_1012b380_1012b380.h"

void menu_actionm1_fn_1012b380(struct o_1012b380_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if (((uint32_t)param_2 < 1) || (0x1b < (uint32_t)param_2))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (*param_1->a_14[(int32_t)((uint32_t)((uint8_t)((uint32_t *)&g_1036f240.a_0[0].p_2)[(int32_t)((uint32_t)((uint32_t)param_2 * 0xc))]))])[(int32_t)((uint32_t)g_1036f240.a_0[(int32_t)((uint32_t)param_2)].f_0)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_actionm1_fn_1012b380(a0, a1, a2) menu_actionm1_fn_1012b380((struct o_1012b380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
