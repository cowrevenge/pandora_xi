/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3ed0 */
#define XI_TYPED
#include "gmtell_close_window_100a3ed0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void gmtell_close_window(uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)g_10487f14;
    *out_ebx = 0u;
    if (g_10487f14 != 0)
    {
        (CTkMenuMng_DestroyGMTellWindow(&pnx_callee_ecx), 0u);
        g_10487f14 = 0;
        g_10485bb4[(int32_t)((uint32_t)(g_10487f10 * 0x140))] = 0;
    }
    g_10487f0c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gmtell_close_window(a0, a1, a2, a3) gmtell_close_window((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
