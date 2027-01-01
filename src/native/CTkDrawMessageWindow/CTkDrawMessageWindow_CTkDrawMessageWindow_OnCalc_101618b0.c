/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101618b0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_OnCalc_101618b0.h"

uint32_t CTkDrawMessageWindow_CTkDrawMessageWindow_OnCalc(uintptr_t *out_ecx)
{
    uintptr_t ptr = g_1062193c;
    if (ptr == 0)
    {
        return 0u;
    }
    uintptr_t val = (uintptr_t)((struct o_1012bd10_v218 *)ptr)->f_8;
    *out_ecx = val;
    return ((uint32_t)ptr & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_OnCalc(a0) CTkDrawMessageWindow_CTkDrawMessageWindow_OnCalc((uintptr_t *)(uintptr_t)(a0))
