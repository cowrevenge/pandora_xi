/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd370 */
#define XI_TYPED
#include "YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step_100fd370.h"

void YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    if ((param_1 == 0) && (param_1 = g_104dfd98, g_104dfd98 == 0))
    {
        *out_eax = 0;
        return;
    }
    if ((((struct o_100fd370_v1 *)param_1)->f_3c35a == 0) || (999 < ((struct o_100fd370_v1 *)param_1)->f_3c35a))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(a0, a1) YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
