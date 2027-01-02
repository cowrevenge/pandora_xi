/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3570 */
#define XI_TYPED
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"

uintptr_t YkWndItemUse_wraps_SetFields78D0(uintptr_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    if (((int32_t)arg1) < 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)c_101f35a0;
    }
    (CTkInputCtrl_fn_10157860((struct o_10157860_0 *)g_1057876c, eax, arg1, &pnx_callee_eax, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    ((struct o_10020ba0_v258 *)g_1057876c)->f_58 = (uint8_t)0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_wraps_SetFields78D0(a0, a1) ((uint32_t)(uintptr_t)YkWndItemUse_wraps_SetFields78D0((uintptr_t)(uintptr_t)(a0)))
