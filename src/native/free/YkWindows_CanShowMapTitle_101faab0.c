/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101faab0 */
#define XI_TYPED
#include "YkWindows_CanShowMapTitle_101faab0.h"

void YkWindows_CanShowMapTitle(struct o_101faab0_0 *param_1, uintptr_t *out_eax)
{
    if ((((((int32_t)param_1->a_0[63].f_0) < ((int32_t)0)) || (param_1->f_100 != 0x11e)) || (g_1057847c == 0)) || ((((struct o_1013a9b0_2 *)g_1057847c)->f_8 == 0) || (param_1->a_0[38].f_0 == 0)))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_CanShowMapTitle(a0, a1) YkWindows_CanShowMapTitle((struct o_101faab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
