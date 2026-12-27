/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4060 */
#define XI_TYPED
#include "MakeGmQuery_100a4060.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

/* not converted yet: CTkMenuMng_CreateGMTellWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#define CTkMenuMng_CreateGMTellWindow(a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateGMTellWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t CTkMenuMng_CreateGMTellWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void MakeGmQuery(uintptr_t *out_eax, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)g_10487f14;
    if (g_10487f14 != 0)
    {
        (CTkMenuMng_DestroyGMTellWindow(&pnx_callee_ecx), 0u);
        g_10487f14 = 0;
    }
    g_10487f14 = ((struct o_n5234 *)CTkMenuMng_CreateGMTellWindow((uintptr_t)(&g_10621838), (uintptr_t)g_10487f14, 0u, 0u, *out_edx, 0u, 0u, (uintptr_t)out_eax, (uintptr_t)out_edx));
    g_10487f0c = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MakeGmQuery(a0, a1, a2) MakeGmQuery((uintptr_t *)(uintptr_t)(a1), (a2))
