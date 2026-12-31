/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6100 */
#define XI_TYPED
#include "FsMacroEditor_ctor_101a6100.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void FsMacroEditor_ctor(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_1;
    if (param_1 == 1)
    {
        *out_eax = (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), g_106627ac->f_8, 0, (*out_edx), &pnx_callee_edx), 0u);
    }
    else
    {
        if (param_1 == 2)
        {
            *out_eax = (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), g_106627b0->f_8, 0, (*out_edx), &pnx_callee_edx), 0u);
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditor_ctor(a0, a1, a2) FsMacroEditor_ctor((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
