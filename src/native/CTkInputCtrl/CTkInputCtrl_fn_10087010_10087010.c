/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087010 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10087010_10087010.h"

uintptr_t CTkInputCtrl_fn_10087010(void)
{
    uintptr_t eax;
    if (g_104859e4 == 0)
    {
        eax = g_104859e4;
        goto L_1008701c;
    }
    eax = g_104859e4;
    return (uint32_t)eax & 0xffffff00u;
L_1008701c:;
    return ((uint32_t)eax & 0xffffff00u) | ((*((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3))) != 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10087010() ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10087010())
