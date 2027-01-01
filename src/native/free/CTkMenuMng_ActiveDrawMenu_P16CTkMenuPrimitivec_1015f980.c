/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f980 */
#define XI_TYPED
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"
#include "config_get_value_10193850.h"

void CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    if (param_1 == 0)
    {
        iVar1 = (config_get_value(180u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        if (iVar1 == 2)
        {
            *out_eax = 0;
            return;
        }
        if ((g_10621940 != 0) && (((struct o_10129b40_v3 *)g_10621940)->f_8 != 0))
        {
            *out_eax = 4;
            return;
        }
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(a0, a1, a2, a3) CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
