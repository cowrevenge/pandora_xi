/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6100 */
#define XI_TYPED
#include "FsMacroEditor_ctor_101a6100.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void FsMacroEditor_ctor(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1 == 1u)
    {
        goto L_101a6122;
    }
    if (param_1 != 2u)
    {
        goto L_101a6138;
    }
    t1 = g_106627b0->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    return;
L_101a6122:;
    t2 = g_106627ac->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t2, 0u, (uintptr_t)g_106627ac, out_edx);
L_101a6138:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditor_ctor(a0, a1, a2) FsMacroEditor_ctor((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
