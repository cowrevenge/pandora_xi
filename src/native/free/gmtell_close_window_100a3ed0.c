/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3ed0 */
#define XI_TYPED
#include "gmtell_close_window_100a3ed0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void gmtell_close_window(uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t reg_ecx = 0u;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uintptr_t eax;
    uintptr_t t1;
    if (g_10487f14 != 0)
    {
        eax = g_10487f14;
        {
            l_8.f_0 = eax;
            reg_ecx = (uintptr_t)(&g_10621838);
            (XI_AT(-12) CTkMenuMng_DestroyGMTellWindow(&reg_ecx));
        }
        t1 = g_10487f10;
        g_10487f14 = 0u;
        ((struct o_10485bb4 *)&g_10485a78.p_13c)->a_0[(int32_t)((uint32_t)t1)].f_0 = (uint8_t)0u;
    }
    g_10487f0c = 0u;
    *out_ebx = in_ebx;
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gmtell_close_window(a0, a1, a2, a3) (XI_SP(a0) gmtell_close_window((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
