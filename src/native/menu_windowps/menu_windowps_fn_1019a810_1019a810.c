/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a810 */
#define XI_TYPED
#include "menu_windowps_fn_1019a810_1019a810.h"

/* not converted yet: menu_windowps_fn_10193a10 */
#ifdef XI_JUDGE32
#include "menu_windowps_fn_10193a10_10193a10.h"
#define menu_windowps_fn_10193a10(a0, a1, a2) ((uintptr_t)(uint32_t)(menu_windowps_fn_10193a10)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t menu_windowps_fn_10193a10(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: menu_windowps_OnKeyDown_step_TestBit64_inner_step */
#ifdef XI_JUDGE32
#include "menu_windowps_OnKeyDown_step_TestBit64_inner_step_10193a40.h"
#define menu_windowps_OnKeyDown_step_TestBit64_inner_step(a0, a1, a2, a3, a4) (menu_windowps_OnKeyDown_step_TestBit64_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void menu_windowps_OnKeyDown_step_TestBit64_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void menu_windowps_fn_1019a810(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    if (((struct o_1019a810_0 *)param_1)->f_34 == 0)
    {
        param_1 = (uintptr_t)(&((struct o_1019a810_0 *)param_1)->f_24);
    }
    else
    {
        if (((struct o_1019a810_0 *)param_1)->f_34 == 1)
        {
            param_1 = (uintptr_t)(&((struct o_1019a810_0 *)param_1)->f_2c);
        }
        else
        {
            param_1 = param_2;
        }
    }
    cVar1 = ((uint32_t)menu_windowps_fn_10193a10(param_2, (uintptr_t)((uintptr_t *)param_1), out_edx));
    if (cVar1 == '\0')
    {
        *out_eax = (menu_windowps_OnKeyDown_step_TestBit64_inner_step(param_2, (uintptr_t)((uintptr_t *)param_1), 1, &pnx_callee_ecx, out_edx), 0u);
        return;
    }
    *out_eax = (menu_windowps_OnKeyDown_step_TestBit64_inner_step(param_2, (uintptr_t)((uintptr_t *)param_1), 0, &pnx_callee_ecx, out_edx), 0u);
    return;
}

#undef menu_windowps_fn_10193a10
#undef menu_windowps_OnKeyDown_step_TestBit64_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_1019a810(a0, a1, a2, a3, a4) menu_windowps_fn_1019a810((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
