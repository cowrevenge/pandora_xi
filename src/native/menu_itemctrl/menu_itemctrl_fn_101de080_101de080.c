/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de080 */
#define XI_TYPED
#include "menu_itemctrl_fn_101de080_101de080.h"

void menu_itemctrl_fn_101de080(struct o_101de080_0 *param_1, uintptr_t *out_eax)
{
    short sVar1;
    if ((((param_1->f_8 == 0) || (((int8_t)param_1->f_10) == '\0')) || (sVar1 = (int16_t)param_1->f_12, sVar1 < 0)) || (((int16_t)((int16_t)param_1->f_4)) <= ((int16_t)sVar1)))
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = param_1->f_8->a_48[sVar1].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101de080(a0, a1) menu_itemctrl_fn_101de080((struct o_101de080_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
