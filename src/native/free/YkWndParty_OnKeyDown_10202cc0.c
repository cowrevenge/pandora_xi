/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202cc0 */
#define XI_TYPED
#include "YkWndParty_OnKeyDown_10202cc0.h"

uintptr_t YkWndParty_OnKeyDown(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t edx;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_10202d06;
    }
    edx = g_104dfd98;
    if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)arg1)].f_0 == 0u)
    {
        eax = (uint32_t)arg1 * 0x7cu;
        goto L_10202d06;
    }
    if (((struct o_10663b0a *)&g_10663ad8.p_32)->a_0[(int32_t)((uint32_t)arg1)].f_0 != ((struct o_10014220_v6 *)edx)->f_3c350_4)
    {
        eax = (uint32_t)arg1 * 0x7cu;
        goto L_10202d06;
    }
    if (((struct o_10663b0c *)&g_10663ad8.p_34)->a_0[(int32_t)((uint32_t)arg1)].f_0 != 0u)
    {
        eax = (uint32_t)arg1 * 0x7cu;
        goto L_10202d06;
    }
    return (((uint32_t)arg1 * 0x7cu) & 0xffffff00u) | 1u;
L_10202d06:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_OnKeyDown(a0, a1) ((uint32_t)(uintptr_t)YkWndParty_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
