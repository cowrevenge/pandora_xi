/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a860 */
#define XI_TYPED
#include "FsColorConfirmMenu_OnKeyDown_1019a860.h"

/* not converted yet: menu_windowps_fn_10193a10 */
#ifdef XI_JUDGE32
#include "menu_windowps_fn_10193a10_10193a10.h"
#define menu_windowps_fn_10193a10(a0, a1, a2) ((uintptr_t)(uint32_t)(menu_windowps_fn_10193a10)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t menu_windowps_fn_10193a10(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsColorConfirmMenu_OnKeyDown(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    if (((struct o_1019a860_0 *)param_1)->a_14[8] == 0)
    {
        param_1 = (uintptr_t)(&((struct o_1019a860_0 *)param_1)->a_14[4]);
    }
    else
    {
        if (((struct o_1019a860_0 *)param_1)->a_14[8] == 1)
        {
            param_1 = (uintptr_t)(&((struct o_1019a860_0 *)param_1)->a_14[6]);
        }
        else
        {
            param_1 = param_2;
        }
    }
    cVar1 = ((uint32_t)menu_windowps_fn_10193a10(param_2, (uintptr_t)((uintptr_t *)param_1), &pnx_callee_edx));
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

#undef menu_windowps_fn_10193a10

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsColorConfirmMenu_OnKeyDown(a0, a1, a2, a3, a4) FsColorConfirmMenu_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
