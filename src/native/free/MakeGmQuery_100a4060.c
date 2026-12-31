/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4060 */
#define XI_TYPED
#include "MakeGmQuery_100a4060.h"
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void MakeGmQuery(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)g_10487f14;
    if (g_10487f14 != 0)
    {
        ((XI_AT(-8) CTkMenuMng_DestroyGMTellWindow(&pnx_callee_ecx)), 0u);
        g_10487f14 = 0;
    }
    g_10487f14 = (struct o_n18119 *)(XI_AT(-4) CTkMenuMng_CreateGMTellWindow((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)g_10487f14, 0u, 0u, (*out_edx), 0u, 0u, out_eax, out_edx));
    g_10487f0c = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MakeGmQuery(a0, a1, a2) (XI_SP(a0) MakeGmQuery((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
