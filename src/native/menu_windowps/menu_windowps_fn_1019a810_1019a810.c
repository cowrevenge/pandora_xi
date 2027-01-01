/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a810 */
#define XI_TYPED
#include "menu_windowps_fn_1019a810_1019a810.h"
#include "menu_windowps_OnKeyDown_step_TestBit64_inner_step_10193a40.h"
#include "menu_windowps_fn_10193a10_10193a10.h"

void menu_windowps_fn_1019a810(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    if (((struct o_1019a810_0 *)param_1)->f_34 == 0)
    {
        param_1 = (uintptr_t)(&((struct o_1019a810_0 *)param_1)->a_24[0]);
    }
    else
    {
        if (((struct o_1019a810_0 *)param_1)->f_34 == 1)
        {
            param_1 = (uintptr_t)(&((struct o_1019a810_0 *)param_1)->a_24[2]);
        }
        else
        {
            param_1 = param_2;
        }
    }
    cVar1 = menu_windowps_fn_10193a10(param_2, (uint32_t *)((struct o_10002760_0 *)param_1), out_edx);
    if (cVar1 == '\0')
    {
        *out_eax = (menu_windowps_OnKeyDown_step_TestBit64_inner_step(param_2, (uint32_t *)((struct o_10002760_0 *)param_1), 1, &pnx_callee_ecx, out_edx), 0u);
        return;
    }
    *out_eax = (menu_windowps_OnKeyDown_step_TestBit64_inner_step(param_2, (uint32_t *)((struct o_10002760_0 *)param_1), 0, &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_1019a810(a0, a1, a2, a3, a4) menu_windowps_fn_1019a810((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
